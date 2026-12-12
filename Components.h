//
// Created by lhqam on 12/12/2026.
//

#ifndef COMPONENTS_H
#define COMPONENTS_H
#pragma once
#include "config.h"

///Component là struct thuần

struct Transform {
    float x, y, rotation, scaleX, scaleY;
};

struct Velocity {
    float dx, dy;
};

struct Sprite {
    TextureID texID;
    SDL_Rect src;
    int layer;
}; // src = ô trong spritesheet

struct Animation {
    int frameCount, currentFrame;
    float timer, frameTime;
};

struct Collider {
    float w, h;
};



#endif //COMPONENTS_H
