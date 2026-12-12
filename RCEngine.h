//
// Created by lhqam on 12/12/2026.
//

#ifndef RCENGINE_H
#define RCENGINE_H

#pragma once
#include "config.h"
#include "AssetManager.h"
#include "World.h"



class Game {
public:
    Game();

    ~Game();

    /// 4 Horsemans
    void init(
        const char *title,
        int width,
        int height,
        int posX,
        int posY,
        bool fullscreen
    );

    void handleEvents();

    void update();

    void render();

    void clean();

    bool running();

    ///

private:
    bool isRunning;
    SDL_Window *window;
    SDL_Renderer *renderer;

    ///AssetManager
    World world;
    AssetManager assets;
    Uint64 lastTick;
    ///


    ///Test
    TextureID testTex = INVALID_TEXTURE;
    ///
};

Game *safe_create();

#endif //RCENGINE_H
