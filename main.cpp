#include "src/core/RCEngine/RCEngine.h"
#include "src/system/timer/TimerSystem.h"

Game *game = safe_create();


int main(int argv,char** args) {
    /// check whether Game object exist already
    ///
    if (!game){printf("the Game() object is not created already , try running new Game() instead of safe_create()");game  = new Game();}
    ///


    try {
        game->init("Betekar la thang bo may day",800,600,SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,false);
        FrameController fc(60);
        while (game->running()) {
            const Timer& timer = fc.startFrame();
            game->handleEvents();
            game->update(timer);
            game->render();
            fc.endFrame();
        }
    } catch (const char* msg) {
        std::cerr << "Error"<< msg << std::endl;
        return 1;
    }



    return 0;

    return 0;
}