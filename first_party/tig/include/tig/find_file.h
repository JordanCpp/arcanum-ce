#pragma once

#include "tig/types.h"


typedef struct TigFindFileData {
    char name[TIG_MAX_PATH];
    SDL_PathInfo path_info;
    intptr_t handle;
} TigFindFileData;

bool tig_find_first_file(const char* pattern, TigFindFileData* find_file_data);
bool tig_find_next_file(TigFindFileData* find_file_data);
bool tig_find_close(TigFindFileData* find_file_data);


