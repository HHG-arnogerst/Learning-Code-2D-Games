//
// Created by lhqam on 16/12/2026.
//

#ifndef DEFAULTMOVEMENTBEHAVIOR_H
#define DEFAULTMOVEMENTBEHAVIOR_H
#include "IMovementBehavior.h"

#endif //DEFAULTMOVEMENTBEHAVIOR_H


class DefaultMovementBehavior : public IMovementBehavior {
    public:



    /// Test di cheo len khung hinh
    void updateMovement(World &world, const Timer &timer)  override {
        const uint32_t need = C_TRANSFORM | C_VELOCITY;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            world.transforms[i].x += world.velocities[i].dx * timer.getDT();
            world.transforms[i].y += world.velocities[i].dy * timer.getDT();
        }
    }

    // Di sang Trai
    void UM_goLeft(World &world, const Timer &timer) override {
        const uint32_t need = C_TRANSFORM | C_VELOCITY;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            world.transforms[i].x -= world.velocities[i].dx * timer.getDT();
        }
    }

    // Di sang Phai
    void UM_goRight(World &world, const Timer &timer) override {
        const uint32_t need = C_TRANSFORM | C_VELOCITY;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            world.transforms[i].x += world.velocities[i].dx * timer.getDT();
        }
    }

    // Di Len
    void UM_goUp(World &world, const Timer &timer) override {
        const uint32_t need = C_TRANSFORM | C_VELOCITY;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            world.transforms[i].y -= world.velocities[i].dx * timer.getDT();
        }
    }

    // Di Xuong
    void UM_goDown(World &world, const Timer &timer) override {
        const uint32_t need = C_TRANSFORM | C_VELOCITY;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;
            world.transforms[i].y += world.velocities[i].dx * timer.getDT();
        }
    }


    // Input from user
    void UM_KB_to_action(World &world, const Timer &timer) {
        const Uint8* keys = SDL_GetKeyboardState(nullptr);

        float dirX = 0.0f, dirY = 0.0f;
        if (keys[SDL_SCANCODE_A] || keys[SDL_SCANCODE_LEFT])  dirX -= 1.0f;
        if (keys[SDL_SCANCODE_D] || keys[SDL_SCANCODE_RIGHT]) dirX += 1.0f;
        if (keys[SDL_SCANCODE_W] || keys[SDL_SCANCODE_UP])    dirY -= 1.0f;   // SDL: Y giảm = đi lên
        if (keys[SDL_SCANCODE_S] || keys[SDL_SCANCODE_DOWN])  dirY += 1.0f;

        const uint32_t need = C_VELOCITY | C_PLAYER_INPUT;
        for (size_t i = 0; i < world.mask.size(); ++i) {
            if ((world.mask[i] & need) != need) continue;

            float speed = world.playerInputs[i].speed;
            world.velocities[i].dx = dirX * speed;
            world.velocities[i].dy = dirY * speed;
        }
    }
};