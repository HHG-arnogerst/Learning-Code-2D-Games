//
// Created by lhqam on 12/12/2026.
//
#include "../../../../config.h"

#include "../MovementSystem.h"

void MovementSystem::movementSystem(World& w, float dt) {
    const uint32_t need = C_TRANSFORM | C_VELOCITY;
    for (size_t i = 0; i < w.mask.size(); ++i) {
        if ((w.mask[i] & need) != need) continue;
        w.transforms[i].x += w.velocities[i].dx * dt;
        w.transforms[i].y -= w.velocities[i].dy * dt;
    }
}