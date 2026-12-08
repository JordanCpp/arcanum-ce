#pragma once

#include "game/context.h"

typedef enum SlideUiType {
    SLIDE_UI_TYPE_END_GAME,
    SLIDE_UI_TYPE_DEATH,
    SLIDE_UI_TYPE_CREDITS,
} SlideUiType;

bool slide_ui_mod_load(void);
void slide_ui_mod_unload(void);
bool slide_ui_is_active(void);
void slide_ui_start(int type);
void slide_ui_enqueue(int slide);

