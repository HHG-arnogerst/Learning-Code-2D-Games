//
// Created by lhqam on 12/12/2026.
//
#include "../../../../config.h"

#include "../MovementSystem.h"

MovementSystem::MovementSystem(IMovementBehavior *behavior) : behavior(behavior){}


void MovementSystem::updateMovement(World &world, const Timer &timer) {
    if (behavior) {
        behavior->updateMovement(world, timer);
    }
}
