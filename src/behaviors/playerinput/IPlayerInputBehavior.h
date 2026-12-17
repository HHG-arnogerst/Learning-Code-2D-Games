//
// Created by lhqam on 17/12/2026.
//

#ifndef IPLAYERINPUTBEHAVIOR_H
#define IPLAYERINPUTBEHAVIOR_H

#pragma once
#include "../../ecs/world/World.h"

class IPlayerInputBehavior {
    public:

    virtual float goRight(const Uint8* k) = 0;

    virtual float goLeft(const Uint8* k) = 0;

    virtual float goDown(const Uint8* k) = 0;

    virtual float goUp(const Uint8* k) = 0;


    virtual void inputToAction(World &world, const Timer &timer) = 0;
    virtual ~IPlayerInputBehavior() = default;


};
#endif //IPLAYERINPUTBEHAVIOR_H
