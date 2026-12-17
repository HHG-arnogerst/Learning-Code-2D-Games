//
// Created by lhqam on 16/12/2026.
//

#ifndef IMOVEMENTBEHAVIOR_H
#define IMOVEMENTBEHAVIOR_H

#endif //IMOVEMENTBEHAVIOR_H
#pragma once
#include "../../ecs/world/World.h"

class IMovementBehavior {
public:
    virtual void updateMovement(World &world, const Timer &timer) = 0;

    virtual void UM_goRight(World &world, const Timer &timer) = 0;

    virtual void UM_goLeft(World &world, const Timer &timer) = 0;

    virtual void UM_goDown(World &world, const Timer &timer) = 0;

    virtual void UM_goUp(World &world, const Timer &timer) = 0;

    virtual ~IMovementBehavior() = default;
};
