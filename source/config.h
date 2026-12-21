#pragma once
/* GitLab repo providing the updated Lua modules. */
#define GITLAB_PROJECT  "MarioMasta64%2Fjinkies-semi-untethered"
/* Single-shot archive download — extracts the whole repo as a zip. */
#define GITLAB_ARCHIVE  "https://gitlab.com/api/v4/projects/" GITLAB_PROJECT "/repository/archive.zip?sha=main"

/* Artemis launcher common/ files — written to save:/ root (inject.lua base layer) */
#define ARTEMIS_COMMON_BASE "https://raw.githubusercontent.com/soniciso1/switch-artemis-launcher/master/common/"
#define ARTEMIS_COMMON_FILES \
    "core.lua", "core2.lua", "exploita2.lua", "http.lua", \
    "inject.iet", "inject.lua", "inject2.lua", "offsets_jinki.lua", \
    "proggy.ttf", "s2_fs.lua", "s2_fshlp.lua", "s2_kaihen.lua", \
    "s2_kh_ro.lua", "s2_main.lua", "s2_prim.lua", "s2_promote.lua", \
    "s2_race.lua", "s2_rt.lua", "s2_scan.lua", "s2_wave.lua", \
    "save9999.dat", "saveg.dat", "system.dat"

/* Artemis launcher jinki_save/ files — written to save:/ root alongside common/ */
#define ARTEMIS_SAVE_BASE "https://raw.githubusercontent.com/soniciso1/switch-artemis-launcher/master/jinki_save/"
#define ARTEMIS_SAVE_FILES \
    "core.lua"

/* kaiHEN GitHub releases API. */
#define KAIHEN_RELEASES_API "https://api.github.com/repos/ouncebrew/kaihen/releases/latest"

/* Credit shown in the UI. */
#define SAVE_CREDIT      "cpypwn/Soniciso1"
#define SAVE_CREDIT_REPO "Jinkies"
