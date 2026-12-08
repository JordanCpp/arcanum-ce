#pragma once

#include "game/context.h"

bool random_init(GameInitInfo* init_info);
void random_exit(void);
void random_seed(unsigned int value);
unsigned int random_seed_generate(void);
int random_between(int lower, int upper);
int random_rand(void);

