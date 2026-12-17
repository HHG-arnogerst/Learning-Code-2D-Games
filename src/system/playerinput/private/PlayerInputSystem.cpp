//
// Created by lhqam on 17/12/2026.
//

#include "../PlayerInputSystem.h"

PlayerInputSystem::PlayerInputSystem(IPlayerInputBehavior *playerInputBehavior)
    : playerInputBehavior(playerInputBehavior) {
}

void PlayerInputSystem::inputToAction(World &world, const Timer &timer) {
    if (playerInputBehavior) {
        playerInputBehavior->inputToAction(world, timer);
    }
}

