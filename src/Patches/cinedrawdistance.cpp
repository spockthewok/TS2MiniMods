#include "Patches/cinedrawdistance.h"
#include "hooking.h"
#include "config.h"
#include "TS2/base.h"
#include "TS2/cTSSGSystem.h"

namespace
{
    constexpr DWORD ApplyDynamicState_Exit = 0xF3B3B4;
    constexpr DWORD ComputeCameraToClipSpaceTransform_Exit = 0xF947A7;
}

namespace MiniMods
{
    static float ApplyClipDepthMult(float clipDepth)
    {
        nTSSG::cTSSGSystem *system = *reinterpret_cast<nTSSG::cTSSGSystem **>(0x1478F10);

        // Thumbnail clipDepth < -1, this should better protect them from being affected
        if (system->IsCinematicSceneActive() && clipDepth >= -1)
            return clipDepth * 4.0f;

        return clipDepth;
    }

    // cViewerRefNodeImpl::ComputeCameraToClipSpaceTransform
    static void __declspec(naked) IncreaseCineClipDepth()
    {
        __asm {
            fstp [ebp+0xA0]
            pushad
            push [ebp+0xA0]
            call ApplyClipDepthMult
            add esp,0x4
            popad
            fstp [ebp+0xA0]
            jmp ComputeCameraToClipSpaceTransform_Exit
        }
    }

    static float ApplyDepthOffsetMult(float depthOffset, const float origMult)
    {
        nTSSG::cTSSGSystem *system = *reinterpret_cast<nTSSG::cTSSGSystem **>(0x1478F10);

        if (Config::cineDrawDistance.alwaysOn || system->IsCinematicSceneActive())
            return depthOffset * 0.065f;

        return depthOffset * origMult;
    }

    // cFFDepthOffset::ApplyDynamicState
    static void __declspec(naked) ReduceCineDepthOffset()
    {
        __asm {
            fstp [esp+0x10]
            pushad
            push [esp+0x5C]
            push [esp+0x34]
            call ApplyDepthOffsetMult
            add esp,0x8
            popad
            push edx
            jmp ApplyDynamicState_Exit
        }
    }

    void IncreaseCineDrawDistance()
    {
        if (Config::cineDrawDistance.version == 1)
            Hooking::MakeJMP((0xB947A1 + Module::base), (DWORD)IncreaseCineClipDepth, 6);
        else if (Config::cineDrawDistance.version == 2)
            Hooking::MakeJMP((0xB3B3AF + Module::base), (DWORD)ReduceCineDepthOffset, 5);
    }
}