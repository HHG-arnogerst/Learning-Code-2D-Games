//
// Created by lhqam on 12/12/2026.
//

#include "../World.h"

Entity World::createEntity() {
    transforms.emplace_back();
    velocities.emplace_back();
    sprites.emplace_back();
    colliders.emplace_back();
    timers.emplace_back();
    playerInputs.emplace_back();
    mask.push_back(0);
    return (Entity)(mask.size() - 1);
}