#pragma once

#include "game/context.h"
#include "game/timeevent.h"

bool sleep_ui_init(GameInitInfo* init_info);
void sleep_ui_exit(void);
void sleep_ui_reset(void);
void sleep_ui_toggle(int64_t bed_obj);
void sleep_ui_close(void);
bool sleep_ui_is_active(void);
bool sleep_ui_process_callback(TimeEvent* timeevent);

