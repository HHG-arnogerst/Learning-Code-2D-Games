//
// Created by lhqam on 17/12/2026.
//

#ifndef DEFAULTPLAYERINPUTBEHAVIOR_H
#define DEFAULTPLAYERINPUTBEHAVIOR_H
#include "IPlayerInputBehavior.h"


class DefaultPlayerInputBehavior : public IPlayerInputBehavior {
    public:
    float goLeft(const Uint8* k) override{return (k[SDL_SCANCODE_LEFT] || k[SDL_SCANCODE_A]) ? -1.0f : 0.0f;}
    float goRight(const Uint8* k) override{return (k[SDL_SCANCODE_RIGHT] || k[SDL_SCANCODE_D])? 1.0f : 0.0f;;}
    float goUp(const Uint8* k) override{return (k[SDL_SCANCODE_UP] || k[SDL_SCANCODE_W])? -1.0f : 0.0f;;}
    float goDown(const Uint8* k) override{return (k[SDL_SCANCODE_DOWN] || k[SDL_SCANCODE_S])? 1.0f : 0.0f;;}

    void inputToAction(World &world, const Timer &timer) override {
        const Uint8* keys = SDL_GetKeyboardState(nullptr);

        float dirX = goLeft(keys) + goRight(keys);
        float dirY = goUp(keys) + goDown(keys);

        const uint32_t need = C_VELOCITY | C_PLAYER_INPUT;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            float speed = world.playerInputs[i].speed;
            world.velocities[i].dx = dirX * speed;
            world.velocities[i].dy = dirY * speed;
        }
    }
};
#endif //DEFAULTPLAYERINPUTBEHAVIOR_H
