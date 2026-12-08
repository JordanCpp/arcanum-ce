#pragma once

#include "game/context.h"

bool logbook_ui_init(GameInitInfo* init_info);
void logbook_ui_exit(void);
void logbook_ui_reset(void);
void logbook_ui_open(int64_t obj);
void logbook_ui_close(void);
bool logbook_ui_is_created(void);
void logbook_ui_check(void);

