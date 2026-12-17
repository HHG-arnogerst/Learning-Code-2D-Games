//
// Created by lhqam on 18/12/2026.
//

#ifndef CLOCK_H
#define CLOCK_H
#include "../../../../config.h"

struct Clock {
    TextureID texture = INVALID_TEXTURE;
    int w_clock = CLOCKS_WIDTH;
    int h_clock = CLOCKS_HEIGHT;
    int lastSecond = -1;

    SDL_Texture* textureClock = INVALID_POINTER_TEXTURE;
    int textureHeight = 0;
    int textureWidth = 0;
};

#endif //CLOCK_H
