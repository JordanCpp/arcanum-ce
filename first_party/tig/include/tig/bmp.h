#pragma once

#include "tig/types.h"


struct TigBmp {
    /* 0000 */ char name[TIG_MAX_PATH];
    /* 0104 */ int bpp;
    /* 0108 */ std::uint32_t palette[256];
    /* 0508 */ void* pixels;
    /* 050C */ int width;
    /* 0510 */ int height;
    /* 0514 */ int pitch;
};

int tig_bmp_create(TigBmp* bmp);
int tig_bmp_destroy(TigBmp* bmp);


