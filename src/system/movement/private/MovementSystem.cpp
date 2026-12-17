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

void MovementSystem::UM_goDown(World &world, const Timer &timer) {
    if (behavior) {
        behavior->UM_goDown(world, timer);
    }
}

void MovementSystem::UM_goUp(World &world, const Timer &timer) {
    if (behavior) {
        behavior->UM_goUp(world, timer);
    }
}

void MovementSystem::UM_goLeft(World &world, const Timer &timer) {
    if (behavior) {
        behavior->UM_goLeft(world, timer);
    }
}

void MovementSystem::UM_goRight(World &world, const Timer &timer) {
    if (behavior) {
        behavior->UM_goRight(world, timer);
    }
}
