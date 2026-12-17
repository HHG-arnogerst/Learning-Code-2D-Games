//
// Created by lhqam on 12/12/2026.
//

#ifndef RCENGINE_H
#define RCENGINE_H

#include "../../../config.h"
#include "../../assets/AssetManager.h"
#include "../../ecs/world/World.h"
#include "../FrameController/FrameController.h"
#include "../../system/timer/TimerSystem.h"
#include "../../system/movement/MovementSystem.h"
#include "../../system/collision/CollisionSystem.h"
#include "../../system/render/RenderSystem.h"
#include "../../system/timer/TimerSystem.h"
#include "../../behaviors/movement/DefaultMovementBehavior.h"
#include "../../behaviors/playerinput/DefaultPlayerInputBehavior.h"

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

    void update(const Timer& timer);

    void render();

    void clean();

    bool running();

    auto setCounter(Uint32 value) -> void { cnt = value; };
    auto getCounter() const -> Uint32 { return cnt; };
    auto incrementCounter() -> void { cnt += 1; };


    ///
    ///
    ///    // game Movement
    DefaultMovementBehavior movementBehavior;

    DefaultPlayerInputBehavior playerInputBehavior;

private:
    bool isRunning;
    SDL_Window *window;
    SDL_Renderer *renderer;



    ///AssetManager
    World world;
    AssetManager assets;
    Uint64 lastTick;
    ///

    ///


    ///Test
    TextureID testTex = INVALID_TEXTURE;

    // count
    Uint32 cnt;
    ///



    ///
    Entity clockEntity = 0;


};

Game *safe_create();

#endif //RCENGINE_H
