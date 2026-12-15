//
// Created by lhqam on 15/12/2026.
//

#ifndef SPRITE_H
#define SPRITE_H
#include "../../../../config.h"

struct Sprite {
    TextureID texID = INVALID_TEXTURE;
    SDL_Rect src = {0,0,0,0};
    SDL_Rect dst;
    int w= 0, h = 0;
    int layer = 0;
}; // src = ô trong spritesheet

#endif //SPRITE_H
