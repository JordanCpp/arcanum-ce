#pragma once

#include "game/context.h"
#include "game/target.h"

bool item_ui_init(GameInitInfo* init_info);
void item_ui_exit(void);
void item_ui_activate(int64_t owner_obj, int64_t item_obj);
void item_ui_deactivate(void);
void item_ui_apply(TargetDescriptor* td);

