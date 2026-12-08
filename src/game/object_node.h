#pragma once

#include "game/context.h"

struct ObjectNode {
    /* 0000 */ int64_t obj;
    /* 0004 */ struct ObjectNode* next;
};

bool object_node_init(GameInitInfo* init_info);
void object_node_exit(void);
ObjectNode* object_node_create(void);
void object_node_destroy(ObjectNode* node);

