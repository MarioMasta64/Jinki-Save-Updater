#pragma once
/* GitLab repo providing the updated Lua modules. */
#define GITLAB_PROJECT  "MarioMasta64%2Fjinkies-semi-untethered"
/* Single-shot archive download — extracts the whole repo as a zip. */
#define GITLAB_ARCHIVE  "https://gitlab.com/api/v4/projects/" GITLAB_PROJECT "/repository/archive.zip?sha=main"

/* Artemis launcher common/ files — written to save:/ root (inject.lua base layer) */
#define ARTEMIS_COMMON_BASE "https://raw.githubusercontent.com/soniciso1/switch-artemis-launcher/master/common/"
#define ARTEMIS_COMMON_FILES \
    "exploita.lua", "http.lua", "inject.iet", "inject.lua", \
    "proggy.ttf", "save9999.dat", "saveg.dat", "system.dat"

/* Artemis launcher jinki_save/ files — written to save:/ root alongside common/ */
#define ARTEMIS_SAVE_BASE "https://raw.githubusercontent.com/soniciso1/switch-artemis-launcher/master/jinki_save/"
#define ARTEMIS_SAVE_FILES \
    "core.lua"

/* kaiHEN GitHub releases API. */
#define KAIHEN_RELEASES_API "https://api.github.com/repos/ouncebrew/kaihen/releases/latest"

/* Credit shown in the UI. */
#define SAVE_CREDIT      "cpypwn/Soniciso1"
#define SAVE_CREDIT_REPO "Jinkies"
