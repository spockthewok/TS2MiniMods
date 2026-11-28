# TS2 Mini Mods
## About
A collection of small patches for The Sims 2 that fix or improve various minor issues/annoyances.

## Requirements
- The Sims 2: Ultimate Collection <ins>**OR**</ins> The Sims 2 disc version with all EPs and SPs.

- [Sims2RPC](https://modthesims.info/d/648220/sims2rpc-modded-sims-2-launcher-for-mansion-and-garden.html) <ins>**OR**</ins>
  [Ultimate ASI Loader](https://github.com/ThirteenAG/Ultimate-ASI-Loader).

## Available Patches
### Accurate Imposter Terrain
Reduces how 'sloped' a lot's terrain vertices need to be for the game to consider adding them to its imposter mesh, improving the accuracy of the imposter terrain
for lots that aren't completely flat.

| Vanilla | Mod |
| :-----: | :-: |
| <img src="media/vanillaimposter.png" width="450"> | <img src="media/modimposter.png" width="450"> |

> [!NOTE]
> Like the higher resolution lot imposter texture options from Sims2RPC/TS2 Extender, you'll need to enter, modify, save, and exit the lot to see the improved terrain,
> as this is the only time the game will fully regenerate a lot imposter.

### Cine Draw Distance
The terrain draw distance during cinematics is severely limited, regardless of whatever graphics options the player has set &mdash; this fixes that.

There are two different implementations of this patch to choose from in the mod's config file:
- <ins>**Version 1**</ins>: Increases the clip depth of the game's camera while a cinematic is active *(default)*.

- <ins>**Version 2**</ins>: Reduces the depth offset values applied by the game's shaders *(experimental, but more reliable)*.\
   Exclusive to this version is the option to improve the accuracy of distant terrain globally (i.e. not just during cinematics).

| Vanilla | Mod |
| :-----: | :-: |
| <img src="media/vanillacinematic.png" width="450"> | <img src="media/modcinematic.png" width="450"> |

### Elder Couple Poses
Lifts the strange restriction preventing elders in a committed relationship from using couple poses in their thumbnails.

| Vanilla | Mod |
| :-----: | :-: |
| <img src="media/vanillapose.png" width="350"> | <img src="media/modpose.png" width="350"> |

> [!NOTE]
> Households with elder couples in previously played neighbourhoods will need to be loaded and saved for their thumbnails to be regenerated.

### Hidden Cheats
An extension of [TS2-HiddenCheats](https://github.com/LazyDuchess/TS2-HiddenCheats) by LazyDuchess. As well as restoring the disabled `effect` and
`effectsManager` cheats, this version also restores the disabled `overlay` cheat &mdash; unlike LazyDuchess' original mod, none of these require
setting `testingCheatsEnabled` to true in `globalProps.xml` to be used.

Enter `help effect`/`effectsManager`/`overlay` into the game's command window to get an overview of what each cheat does and their parameters.

Also provides an option to disable the testing cheats requirement for ***ALL*** of the game's cheats/commands, which may be useful for cheats
such as `money` or `allmenus` that are usually inaccessible without the `globalProps.xml` edit mentioned above.

### Movie Skipper
Patches out the intro movies that play when the game first launches, taking the player straight to the initial loading screen. Inspired by a feature from
[TS2 Extender](https://github.com/LazyDuchess/TS2-Extender).

### No Web Services
Prevents the game creating its defunct online services upon launch. The servers they rely on are dead, so it's unnecessary for the game to allocate
memory for them to do absolutely nothing.

### Unrestricted Chemistry UI
Removes the age restrictions from the chemistry UI, allowing chemistry scores to be displayed between Sims of any valid romanceable age group. Requires
using a mod that enables chemistry between Sims of different ages to have any noticeable effect.

## Installation
**Sims2RPC Users:**

1. Download `TS2MiniMods.zip` found under the [Releases](https://github.com/spockthewok/TS2MiniMods/releases/latest) section of this repository.
2. Extract `TS2MiniMods.asi` and `TS2MiniMods.ini` from the zip file to the `\TSBin\mods` directory, found wherever you have the Sims 2 installed to.
   For example, on my machine, they would be moved to:

   `E:\Games\The Sims 2\Fun with Pets\SP9\TSBin\mods`

**Ultimate ASI Loader Users:**

1. Download Ultimate ASI Loader from [here](https://github.com/ThirteenAG/Ultimate-ASI-Loader/releases/download/Win32-latest/dsound-Win32.zip).
2. Extract `dsound.dll` from the zip file and place it in the game's `\TSBin` directory. On my machine, it would go here:

   `E:\Games\The Sims 2\Fun with Pets\SP9\TSBin`
3. Download `TS2MiniMods.zip` found under the [Releases](https://github.com/spockthewok/TS2MiniMods/releases/latest) section of this repository.
4. Extract `TS2MiniMods.asi` and `TS2MiniMods.ini` from the zip file to the same `\TSBin` directory Ultimate ASI Loader was extracted to.

## Thanks
[metayeti](https://github.com/metayeti), for [mINI](https://github.com/metayeti/mINI).

[LazyDuchess](https://github.com/LazyDuchess), for the hooking code used in this mod, [TS2 Extender](https://github.com/LazyDuchess/TS2-Extender),
and [TS2-HiddenCheats](https://github.com/LazyDuchess/TS2-HiddenCheats).