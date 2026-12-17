//
// Created by lhqam on 12/12/2026.
//

#include "../RCEngine.h"

#include "../../../system/playerinput/PlayerInputSystem.h"

Game::Game() { printf("Djt con me may\n"); }

Game::~Game() { printf("Cai Lon Ma MAy\n"); }

void Game::init(const char *title, int width, int height, int posX, int posY, bool fullscreen) {
    int flag = 0;
    if (fullscreen) flag = SDL_WINDOW_FULLSCREEN;

    ///
    ///

    ///
    ///
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cerr << "SDL_Init: " << SDL_GetError() << "\n";
        isRunning = false;
        return;
    }

    // Khởi tạo SDL_image cho PNG
    if (!(IMG_Init(IMG_INIT_PNG) & IMG_INIT_PNG)) {
        std::cerr << "IMG_Init: " << IMG_GetError() << "\n";
        isRunning = false;
        return;
    }
    ///
    ///
    ///
    ///


    if (SDL_Init(SDL_INIT_EVERYTHING) == 0) {
        Game::window = SDL_CreateWindow(title, posX, posY, width, height, flag);
        if (!Game::window) throw SDL_GetError();
        Game::renderer = SDL_CreateRenderer(Game::window, -1, 0);
        if (!Game::renderer) throw SDL_GetError();

        if (Game::renderer && Game::window) {
            printf("Initialized Window\n");
            printf("Initialized Renderer Successfully\n");
            SDL_SetRenderDrawColor(Game::renderer, 255, 255, 255, 255);
        }
        Game::isRunning = true;


        //// Test load image
        ///
        testTex = assets.loadTexture(renderer,"D:/Project/Learning_Building_Games/assets/test/troc.png");
        if (testTex == INVALID_TEXTURE) {
            throw IMG_GetError();
            isRunning = false;
        };
        Entity e = world.createEntity();
        world.transforms[e] = { 200, 200, 0, 3, 3 };
        world.velocities[e] = { 50, 50 }; // x, y, rotation, scaleX, scaleY
        world.sprites[e].texID = testTex;
        world.sprites[e].w = 128;
        world.sprites[e].h = 128;
        world.timers[e] = Timer(1.0f);
        world.mask[e] = C_TRANSFORM | C_SPRITE | C_VELOCITY | C_TIMER | C_PLAYER_INPUT;
        ///
        ///
        ///
        clockEntity = world.createEntity();
        world.timers[clockEntity].setTargetDuration(1.0f);
        world.mask[clockEntity] = C_TIMER;
        //// player Input

        world.playerInputs[e].speed = 200.0f;

    } else {
        Game::isRunning = false;
        throw SDL_GetError();
    }





}

void Game::update(const Timer &timer) {
    printf("%f\n", timer.getDT());
    /// Time system
    TimerSystem::update(world,timer);
    /// Player input System
    ///
    PlayerInputSystem playerInputSystem(&playerInputBehavior);
    playerInputSystem.inputToAction(world,timer);
    ///
    /// movement System
    MovementSystem movementSystem(&movementBehavior);

    movementSystem.updateMovement(world,timer);

    CollisionSystem::collisionSystem(world);
    ///
    //Test
    incrementCounter();

    //End testing
}

void Game::handleEvents() {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_QUIT:
                Game::isRunning = false;
                break;
            default:
                //throw SDL_GetError();
                break;
        }
    }
}


void Game::render() {
    SDL_RenderClear(Game::renderer);
    /// Can add stuff to render
    ///
    ///
    //// Test load image
    ///
    RenderSystem::renderSystem(world,assets,renderer);
    ///
    ///
    ///
    ///

    SDL_RenderPresent(Game::renderer);
}

void Game::clean() {
    assets.cleanAssets();
    SDL_DestroyRenderer(Game::renderer);
    SDL_DestroyWindow(Game::window);
    IMG_Quit();
    SDL_Quit();
    printf("Djt con may clean\n");
}

bool Game::running() {
    return Game::isRunning;
}

Game *safe_create() {
    Game *game = nullptr;
    game = new Game();
    return game;
}




