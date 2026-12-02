# BetterCheats -- StarRupture Plugin

In-game cheat menu for [StarRupture](https://store.steampowered.com/app/1631270/StarRupture/), built on the StarRupture ModLoader. Settings are saved per save.

**Target:** Game client only

---

## What It Does

Open it with **Esc** → **BETTER CHEATS**, or press **F10**, the shortcut (rebindable in the loader's keybind settings). **Esc** or **Q** closes it (not rebindable). The pages work only in a `ChimeraMain` world, single player or with `EnableCheatsInMultiplayer` on; elsewhere the window says so. Locks and overrides are enforced every engine tick, menu open or not. Power edits are applied on Apply and on save load.

<img src="images/pause-menu.png" width="360" alt="The pause menu with the MOD LOADER, BETTER CHEATS and BETTER DRONE rows">

Pages are grouped World, Player, Enemies, Machinery and Misc. Teleport, Crafters and Rail Drones are empty placeholders, and Logistic Drones points to `BetterDrone.ini`.

Most settings are one row: label, live value (what the game uses now; red when it differs from your setting; **+buff** tag and a Base / Mods / Ours / Result tooltip), slider, typed box, **-/+** and a reset icon. A value that differs from its default is applied; reset turns it off. Multipliers act on base stats, attachments and buffs still add on top.

### Saved Presets <sup>[✦](#msantoro12)</sup>

Power, Self, Inventory (Item Stack Sizes only), Movement, Skills, Tools and each weapon tab have a **Saved Presets** row: pick one to load it, **Save** stores the page's settings (with a preset selected it asks "You're saving over <name>. Continue?" first, then overwrites it; with none selected it makes a new one), **Rename**, **Delete** (asks first).

- Save names it `<built-in> Custom` or `Custom`, made unique. Built-in names are reserved.
- Pick **(none)** at the top of the list to clear the selection. Applying a built-in preset clears it too, so the next Save makes a new preset.
- On load, the saved preset that matches the current settings shows as selected, so Save can overwrite it right away.
- Up to 16 are listed per page.
- If the presets file can't be read, or has lines that can't be read, the Item Stack Sizes section says so and presets can't be loaded or saved. A stack preset in a format this version can't read, or with a value that isn't a number, changes nothing. Presets saved by earlier versions still load.
- Stored in `Plugins\config\BetterCheats-Presets.ini`, shared by every save.

---

## World

### Environment

<img src="images/environment.png" width="480" alt="Environment page with wave status, controls and spawning timer">

Watch and steer the heat wave. **Skip** force-advances the current stage; **Pause Waves** pins the timer so the next wave never arrives, menu open or not.

- **Cancel** ends the wave in progress, resets the Next Wave countdown and re-enables waves.
- **Restart** re-arms the countdown and re-enables waves, for a rupture that never arrives after loading a save. The Next Wave readout shows m:ss, or the wave, disabled or stalled state.
- **Cancel** and **Restart** set the countdown to the longest wait between waves seen in the current world. If you cancel before one has been seen, the countdown is left alone.
- **Enable** / **Disable** switch the wave spawn timer on or off, saved with the game.

### Corporations

<img src="images/corporations.png" width="480" alt="Corporations page with the Data Points box">

Set your **Data Points** (0 or more) and press **Apply**. Stored in the save, so it stays even if BetterCheats is removed.

---

## Player

### Self

<img src="images/self.png" width="480" alt="Self page with health, survival resources and afflictions">

Tick **Locked** and an attribute is held at its slider value, even with the menu closed. Each group has a button beside the sliders: **Full Heal**, **Fill** (survival resources) or **Clear** (afflictions). **Max Health** has a **Set** button that sets Max and current Health. Locks and Max Health are saved per save.

### Item Spawner

Search the item list (icon, name, stack size), set **Stacks** (1 or more) and press **Give Item**. You get stacks x stack size, shown as `xN (stack S)`. The page says so if the game build doesn't expose what it needs.

Icons come from the loader's image library. They load for the rows on screen, and a row shows an empty slot until its icon is ready, so names stay lined up while icons fill in. Ammo and each building blueprint show their own icon. Pictures are drawn sharper than before.

### Inventory

<img src="images/inventory.png" width="480" alt="Inventory page with grid size, Plant Pickup and Item Stack Sizes">

Set the grid to any **Columns x Rows** from 8 x 8 to 40 x 40, saved per save. The same works from the console with `bc_invsize` (see Console).

- The game won't shrink below slots in use, so empty it first.
- **Shrink slots to fit the inventory frame** (on by default) scales slots against 8 x 8 (100%): 16 x 16 is 50% and 20 x 20 is 40%, the floor. The frame doesn't scroll, so larger grids overflow.

#### Plant Pickup <sup>[✦](#msantoro12)</sup>

A whole-number multiplier, 1x to 5x (default 1x), on what a wild plant, mushroom or rock gives when picked up. Crops (regrowing bushes) are not covered. When you join someone else's game, your own multiplier doesn't apply there and the row is greyed out.

#### Item Stack Sizes <sup>[✦](#msantoro12)</sup>

Raises stack caps, up to 9999, for all items at once, per category (Combat, Resource, Consumable, Story Item, Alien Item, Valuable, Gem, Uncategorized, Empty Item, Blueprint Item, Other) or per item, with a search box and **Only show changed**. Each item row shows the item's default stack size. There is no slider: type a size and press Enter, or pick **x2**, **x5** or **x10**. The all-items and category rows take a size or a multiple too, and show which one is set (**Number: N**, or **xN of each item's default**). The arrow button resets a row.

- A multiple is worked out from each item's own default. Item beats category beats all items. Empty or 1 is off.
- New stacks only: existing stacks keep their cap until picked up, split or merged.
- Raise-only: an item that already stacks higher keeps its size.
- A Saved Presets row at the top of the section stores the all-items, category and item settings, multiples included.
- Non-stacking items are shown but locked.
- Ammo and each blueprint have their own row. A size you set for one of them before this version has to be set again.
- Stack sizes are a section of their own, apart from the grid size and Plant Pickup. If the version object map switches them off, the page says so and every item goes back to its own cap; when they come back on, your saved sizes apply again. Otherwise they work as before.

### Weapon <sup>[✦](#msantoro12)</sup>

<img src="images/weapons.png" width="480" alt="Weapon page with the Better Weapons preset applied to the Pistol tab">

Tabs for **Pistol**, **Rifle**, **Shotgun** and **Machine Gun**; any other weapon or grenade gets a tab when first equipped. Live values show the weapon in your hand, other tabs an estimate. The shot shows the **Better Weapons** preset applied to the Pistol.

When you join someone else's game, your own **Damage** and **Fire Rate** settings don't apply there and the two rows are greyed out with the reason.

- **Infinite clip - ALL weapons**: the clip stays full, no reload, reserve never drawn.
- **Keep ammo stocked**: tops up the equipped weapon's own ammo type with the shortfall. You still reload. Off by default.
- **Keep it out of my inventory**: on by default, stocks the hidden inventory so no slot is used. Untick it if reloads can't draw from it.
- **Clips to keep in reserve**: 1-100, default 3. A live line shows `clip x/y reserve x/y` and `[restocking]`.
- Per weapon: **One Hit Kill** (flat 10000x damage, replaces Damage), **Infinite magazine**, and **Reset this weapon to stock**. Magazine Size is a flat -100 to +999 offset; Enemies Hit / Shot is a whole number, 1-10.
- Presets: **Better Weapons**, **Hand Cannon** (pistol only, heavy damage, slow fire), **Piercing** (Enemies Hit 3), **Laser Beam** (no recoil, spread or sway) and **Bullet Hose** (fast fire, +100 magazine, quick reload, tight spread).
- **Grenade tabs** swap the rows for Damage, Charge Cost and **Infinite charges**, which refills the charge bar when it drops. Settings keep applying at 0 charges. The **Less Cost Grenade** preset halves Charge Cost. Fuse Time, Blast Radius and Throw Force sit in a **Blast** section shared by every grenade type and are not reset by **Reset this weapon**.
- **Grenade Damage**: 0.1x-100x, default 1x. Scales the real damage that grenade type's explosion deals, including its falloff with distance; 1x gives the game's own value back. <sup>[✦](#msantoro12)</sup>

Better Weapons and Less Cost Grenade are modelled on pak mods Update 2 broke, by axbhub. Hand Cannon and Piercing are modelled on mods by SwiftstepsKR.

### Movement

<img src="images/movement.png" width="480" alt="Movement page with fly controls, presets and every tuning row, Sonic Mode preset applied and Move Speed expanded">

Fly mode (**No Clip**) puts the character in flight. **Space** rises and **Left** or **Right Ctrl** descends (not rebindable; ignored while the menu is open or the game is in the background).

- The **Hotkey** is F9 by default, also rebindable in the loader's keybind settings. Click it, press a key, Esc cancels; Ctrl, Shift and Alt combos work, mouse buttons don't. **Reset** returns F9.
- **Pass Through Walls (Clipping)** is on by default. Turning Fly off inside terrain drops you through the world, so the page shows a red warning while it is on. Off keeps collision.
- **Fly Speed Multiplier** is 1.0-25.0x, default 3.0x, with a Top speed line in km/h, mph and cm/s.

#### Tuning rows and presets <sup>[✦](#msantoro12)</sup>

Each row defaults to 1.00x and an arrow opens finer rows behind it (Move Speed is open in the shot). Speed covers Move Speed, Acceleration, Cap, Floor and Sprint Speed. Jump & Dodge covers Jump Height, Double Jump Cost and Dodge Cost. Stamina & Survival covers Stamina Regen, Slide Stamina Regen, Zipline Speed and Fall Damage (0 removes it).

- The top rows cascade into their finer rows (Move Speed into the four gait speeds, Zipline Speed into Base Speed; Ramp Up, how fast you get up to zipline speed, is its own row); each stays editable afterwards.
- Move Speed Cap and Floor are set directly, not multiplied.
- Finer rows stay greyed until the stock values are read (load a save). The baseline is captured once and saved per save.
- **Reset all movement attributes** clears everything.
- Presets: **My Player Enhancements** (slightly faster, higher jump, cheaper dodge, quicker stamina; recreates the pak mod of the same name that Update 2 broke), **Sonic Mode** (very fast, the one in the shot), **Moon Hop** (low gravity, no fall damage) and **Endless Momentum** (near-free dodge and double jump, fast stamina regen).

### Building

<img src="images/building.png" width="480" alt="Building page with Placement and Research options">

Everything is off by default and saved per save. The Research options sit under a warning that changes may still end up in your save.

- **No Stability Check** also covers zoop and dynamic pillars.
- **Deconstruct Windows During Waves**: lets any of the four window pieces be deconstructed while a wave has heated it. Other heated buildings stay protected. <sup>[✦](#msantoro12)</sup>
- **Build Windows Anywhere**: puts a window into a habitat or Hub wall slot even when a machine or other building is in it. <sup>[✦](#msantoro12)</sup>
- **Build Benches Anywhere**: does the same for Analyzer, Armory, Cloning Bed, Food Processor, Item Printer, Recipe Table, Recycler, Research Terminal, Suit Workshop and Upgrade Station. The game only records that a slot is taken, so a bench can also go into a slot holding a window, airlock, bridge or personal storage. <sup>[✦](#msantoro12)</sup>

The two "anywhere" options relax only the collision check for the piece you place, so the ghost goes green. Your own placements only, also as a client in multiplayer. A toggle left on for either of these, or for **Deconstruct Windows During Waves**, stays on when you join someone else's game. Your own **No Build Cost**, **No Stability Check** and **Unlock All Buildings** settings don't apply there, and those rows are greyed out with the reason. Still refused:

- a player or drone in the collision box;
- a window not snapped to a habitat or the Hub, or into a slot already holding a window, airlock or bridge;
- anything checked separately: stability (unless **No Stability Check** is on), sockets, base-core areas, terrain, resources.

Creatures, characters and plants in the volume are let through only when a building is also there.

### Skills

<img src="images/skills.png" width="480" alt="Skills page with Max All Skills and per-skill sliders">

**Max All Skills** sets level 999, XP 0. **Per-Skill Overrides** are sliders from 0 to 100 for Movement, Combat and Survival. Written to the save, so it stays even if BetterCheats is removed.

### Tools

<img src="images/tools.png" width="480" alt="Tools page with the Better Mining OP preset applied">

**One Hit Kill Laser** is a flat 10000 mining damage and overrides Mining Damage. **No Handheld Drill Overheat** keeps the handheld drill from ever heating.

- No Handheld Drill Overheat holds the game's own heat-immunity tag while on; a drill that is already hot cools normally. The tag comes off when you switch it off, the world ends or the plugin unloads.
- When you join someone else's game, your own **No Handheld Drill Overheat** and **Mining Boost** settings don't apply there and the two rows are greyed out.

#### Mining Power <sup>[✦](#msantoro12)</sup>

Eight rows: Mining Damage, Weak Spot Multiplier, Enemy Damage, Range, Hit Rate, Aggro, Overheat Cooldown (lower cools faster) and Mining Boost (raises the max too). Values are estimated until the mining tool is equipped. The presets **Better Mining** and **Better Mining OP** (the one in the shot) are modelled on Better Mining Tool by astroboy314 (Nexus Mods #105). A Tools Saved Presets row also stores both toggles and Mining Boost.

---

## Enemies

<img src="images/enemies.png" width="480" alt="Enemies page with Disable AI ticked">

- **Disable AI** stops behaviour-tree ticking and zeroes attack range, so enemies never land a hit.
- **One-Hit Kill** pins every tracked enemy's health to 1, so any hit finishes them.
- The page shows "Tracking N active enemies." Both are saved per save.

---

## Machinery

### Power

<img src="images/power.png" width="480" alt="Power page with Rescan, Reset All and Saved Presets">

In game, a Producers and a Consumers table list every building, each with a number box, **Apply** and a reset arrow (the tooltip shows the default). Apply updates the template for new buildings and patches placed ones. Saved per save and re-applied by a rescan on load.

---

## Misc

### Audio <sup>[✦](#msantoro12)</sup>

**Mute wind in the pause menu** (off by default; also on the loader's config page as `Audio/MuteWindInPauseMenu`). While the pause menu is open, the game's looping wind sounds are held at zero volume, and they get their volume back when it closes. Only the wind loops are touched; other sounds play as usual. Wind loops that start while the menu is open are caught within about a second. The option shows as off if a game update changes something it needs.

## Console

Mod console commands:

- `bc_invsize <columns> <rows>` (alias `invsize`) resizes the inventory grid, clamped 8-40. No arguments prints the current grid.

The version object map can switch a section off while the game runs. The section stops and puts back what it changed in the game for Movement, Weapons, Tools, Inventory (gatherables), Stack sizes, Wave (the pause), Enemies (AI), Machine power and Unlock All Buildings. It does not put back Stats pins, Skills, Corporations, spawned items, the inventory grid size (it lives in the save), enemy one-hit-kill HP or queued wave actions. When the section is switched back on, your saved settings apply again once the world has finished loading. A section that was already off when the plugin loaded stays off until a RELOAD, including its hooks and keybinds.

---

## Per-save settings

Toggles, locks and values are saved to `Plugins\BetterCheats\<SessionName>.json` (illegal filename characters become `_`) about a second after a change, and re-applied when the save finishes loading, including on plugin hot-reload. Not saved there: Corporations and Skills (written to the save) and Saved Presets (global).

---

## Configuration

Config is stored in `Plugins\config\BetterCheats.ini` and is generated on first launch.

| Section | Key | Default | Description |
|---|---|---|---|
| `General` | `Enabled` | `true` | `true` or `false` -- enables the plugin |
| `General` | `EnableCheatsInMultiplayer` | `false` | `true` or `false` -- lets the menu open in a multiplayer session. Cheats are not supported in multiplayer and may cause crashes |
| `Menu` | `ToggleKey` | `F10` | Key to open / close the BetterCheats menu |
| `Keybinds` | `NoClipKey` | `F9` | Key to toggle No Clip on / off without opening the menu |
| `Audio` | `MuteWindInPauseMenu` | `false` | `true` or `false` -- silences the wind loops while the pause menu is open |

Both keys can be rebound at runtime via the modloader's keybind settings, and the No Clip key from **Player -> Movement**; the change takes effect immediately and is written back to the .ini.

---

## Installation

You can install and update BetterCheats from the mod loader's Browse list. To install by hand instead:

1. Download the latest release ZIP from the [Releases](../../releases) page: `BetterCheats_Plugin-Client-*.zip`

2. Extract into your game's `Binaries\Win64\ModLoader\` folder. The ZIP contains a `Plugins\` folder, so the DLL lands in `ModLoader\Plugins\`.

3. Launch the game, then press **F10** (default) in-game to open the menu.

> **Requires ModLoader 1.24.0 or newer** ([StarRupture-ModLoader](https://github.com/StarRupture-ModLoader/StarRupture-ModLoader)) to be installed first. Build Windows Anywhere and Build Benches Anywhere find their game functions in the loader's version object map, which only 1.23.0 or newer carries for these options; an older loader leaves both options off. Machine power takes the size of one game structure from the same map, which only 1.24.0 or newer serves; an older loader leaves it off. Inventory slot sizing takes the parameters of one game widget function from it the same way; an older loader leaves just that part off. The item spawner's icons come from the loader's image library.

---

## Troubleshooting

Found a bug? [Report it on GitHub](https://github.com/StarRupture-ModLoader/StarRupture-Plugin-BetterCheats/issues) and attach your `ModLoader.log` (in `<game>\StarRupture\Binaries\Win64\ModLoader\Logs\`).

- **Menu opens but is empty:** load into a save. In multiplayer, set `EnableCheatsInMultiplayer=true`.
- **Toggle key does nothing:** check the keybind in the modloader settings -- it may have been rebound.
- **Saved cheat settings not restored:** check `modloader.log` for errors loading `Plugins\BetterCheats\<SessionName>.json`. After a game update that hides the save's session name, per-save settings are neither saved nor restored until the loader learns the new build.
- **Plugin not loading:** check `ModLoader.log` in `Binaries\Win64\ModLoader\Logs\` for errors.
- **Game updated, plugin broken:** some features use byte-pattern scanning. A game update may shift the patterns -- wait for a plugin update. Patterns already known to change in an upcoming update carry both versions, so those features keep working through it.
- **A Building option does nothing:** **Deconstruct Windows During Waves** finds its game function through the mod loader's version map and needs one byte pattern of its own to match. If either misses after a game update, the plugin still loads, the option does nothing, and `modloader.log` has a line saying which one. **Build Windows Anywhere** and **Build Benches Anywhere** find their game functions through the mod loader's version map instead; if a game update leaves one unplaced, the loader's failure window and Plugins tab list "Place windows and benches anywhere" as off, and both options stay off until the loader learns the new build.

---

## Building from Source

Requires Visual Studio 2022.

Put the plugin next to `StarRupture-Plugin-SDK` and clone both with `--recursive`, so the game SDK submodules come along:

```
git clone --recursive https://github.com/StarRupture-ModLoader/StarRupture-Plugin-SDK.git
git clone --recursive https://github.com/StarRupture-ModLoader/StarRupture-Plugin-BetterCheats.git
```

```
<parent folder>/
├── StarRupture-Plugin-SDK/
└── StarRupture-Plugin-BetterCheats/
```

The game SDK comes from this plugin's own `StarRupture SDK` submodule when it has one, otherwise from the Plugin SDK's. To build against other folders, pass `/p:PluginSDKInclude=...` and `/p:GameSDKRoot=...` to msbuild.

Then open `StarRupture-Plugin-BetterCheats.sln`, and build the `Client Release|x64` configuration:

```
msbuild StarRupture-Plugin-BetterCheats.sln /p:Configuration="Client Release" /p:Platform=x64
```

The output DLL is placed in `build\Client Release\Plugins\BetterCheats.dll`.

---

## Disclaimer

This is a single-player cheat menu intended for personal use. Use at your own risk -- the authors are not responsible for any damage caused by using this software, including loss of save data or issues caused by using cheats in multiplayer/server contexts.

---

## Credits

Original mod by [@AlienXAXS](https://github.com/AlienXAXS).

Maintained by [@msantoro12](https://github.com/msantoro12).

Contributors:

- [@Lorke76](https://github.com/Lorke76)
- <a id="msantoro12"></a><sup>✦</sup> [@msantoro12](https://github.com/msantoro12), creator of [StarRupture Planner](https://starrupture.goodstuff.software)
