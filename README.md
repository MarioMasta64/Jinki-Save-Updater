# I MANUALLY COMBED EACH AND EVERY FILE TO REPLACE EVERYTHING I COULD SEE RELATED TO SEEDSOW, I DECIDED TO MAKE BOTH DEMO AND FULL JUST THE SAME ID TO AVOID RE-EDITING THE MENU AND I REUPLOADED CPYPWN'S REPO TO GITLAB TO AVOID CHANGING IT FROM GITLAB TO GITHUB THIS IS LAZY, BUT DOES WORK i just wanted to have this mostly for myself tbh but if it helps you im glad)

i did test this myself [https://x.com/MARlOMASTA64/status/2135121468493115419](https://x.com/MARlOMASTA64/status/2135121468493115419) and it works for me, its a little cursed because it replaces the save a couple times since i had to use both the gitlab and github links, i may draft a new release in the future to change this but im lazy and it works so here you go 100% human slopped edits

the exploit works but the injector does not

btw you also need switch-curl and switch-mbedtls to build which isnt mentioned in the original repo

# Jinki Resurrection Save Injector

A Switch 2 homebrew (NRO) that installs and updates the **Jinki Resurrection** exploit save for the Artemis launcher. It writes the launcher files directly into an existing game save and pulls the latest Lua modules over the internet, so there's no copying files by hand.

The app has two tools on its main menu.

### Update Save

Scans your consoles for a Jinki Resurrection save (Full `0100c0501396e000`), lets you pick a profile, then:

1. Loads the latest Lua modules from the `MarioMasta64/jinkies-semi-untethered` GitLab repository — downloaded as a single archive, or loaded from the on-SD cache when the save is already current for that commit. \[i would use the original github repo but im lazy to edit the code from gitlab to github because i did it by hand\]
2. Fetches the Artemis launcher base files (`save/`) from `cpypwn/Jinkies` and (`jinki_save/`) from `soniciso1/switch-artemis-launcher`.
3. Writes everything into the selected save and commits it.

Downloaded modules are cached under `sdmc:/switch/Jinki-Save-Updater/cache/<commit>`, with the current commit recorded in `last_commit.txt`. The next run skips the download entirely when the save is already on the latest commit.

All files are written flat to the save root (`save:/`) — no subfolders. `inject.lua` loads `core.lua` / `exploita.lua` and prefers the updated `*2.lua` variants (`core2.lua`, `exploita2.lua`, `inject2.lua`) when they're present.

### Update kaiHEN

Fetches the latest `ouncebrew/kaihen` release, verifies its published SHA-256, and extracts it to the SD card — optionally keeping your existing `hbmenu.nro`.

## Interface

Full-screen framebuffer UI: a progress screen that ticks through each step (cache/download, fetch, write and commit), a profile picker with a Demo / Full Game badge per profile, an overwrite confirmation (A installs, B goes back), and a success or failure screen that reports whether anything was written. Text is drawn from an embedded DejaVu Sans font (`source/gui_font.h`), so no extra libraries are needed. If the framebuffer can't be created, it falls back to the text console.

## Usage

Place `jinki-save-injector.nro` in `sdmc:/switch/` and launch it from a Switch 2 homebrew environment with permission to open the game save. Internet access is required, and the game should be closed while its save is changed.

The app overwrites files in the selected profile's existing save — **make a backup first.** A failed write is reported and no commit is requested, though interruption mid-write has not been tested on hardware.

## Building

With devkitPro and libounce installed, set `DEVKITPRO` and `DEVKITA64`, add `devkitA64/bin` and `msys2/usr/bin` to `PATH`, then run `make clean && make` in this directory (`clean` regenerates the NACP with the new version).

## Credits

- **[Shinygati/Seedsow-Save-Updater](https://github.com/Shinygati/Seedsow-Save-Updater)** — the original work this was based on 
- **[alula/switch-artemis-launcher](https://github.com/alula/switch-artemis-launcher)** — the original Artemis launcher
- **[soniciso1/switch-artemis-launcher](https://github.com/soniciso1/switch-artemis-launcher)** — the Jinki Resurrection fork of Artemis launcher and the `jinki_save/` exploit files this installer deploys.
- **[cpypwn/Jinkies](https://github.com/cpypwn/Jinkies)** — the Jinki Resurrection semi-untethered Lua modules fetched and kept up to date and the `save/` exploit files this this installer deploys.
- **[ouncebrew/kaihen](https://github.com/ouncebrew/kaihen)** — kaiHEN, updated by the second menu tool.
- **[devkitPro](https://devkitpro.org/)**, libnx and libounce — toolchain and Switch libraries.
- UI font: **DejaVu Sans** (Bitstream Vera derivative), embedded in `source/gui_font.h`.
