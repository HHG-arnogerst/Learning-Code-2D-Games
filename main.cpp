#include "RCEngine.h"
Game *game = safe_create();
int main(int argv,char** args) {
    try {
        game = new Game();
        game->init("Betekar la thang bo may day",800,600,SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,false);
        while (game->running()) {
            game->handleEvents();
            game->update();
            game->render();
        }
    } catch (const char* msg) {
        std::cerr << "Error"<< msg << std::endl;
        return 1;
    }




    return 0;
}