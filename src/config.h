#pragma once

namespace Config
{
    struct DrawDistanceConfig
    {
        int version;
        bool alwaysOn;
    };

    struct CheatConfig
    {
        bool effectCheats;
        bool allowAll;
    };

    extern float slopeThreshold;
    extern DrawDistanceConfig cineDrawDistance;
    extern bool elderCouplePoses;
    extern CheatConfig hiddenCheats;
    extern bool movieSkipper;
    extern bool noWebServices;
    extern bool unrestrictedChemistryUI;

    void Init();
}