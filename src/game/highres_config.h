#pragma once

#include <stdbool.h>

struct HighResConfig {
    bool loaded;
    int width;
    int height;
    bool windowed;
    bool show_fps;
    int scroll_fps;
    int scroll_dist;
    bool logos;
    bool intro;
};

void highres_config_load(void);
const HighResConfig* highres_config_get(void);

