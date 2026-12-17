//
// Created by lhqam on 17/12/2026.
//

#ifndef PLAYERINPUTSYSTEM_H
#define PLAYERINPUTSYSTEM_H
#pragma once
#include "../../ecs/components/Components.h"
#include "../../ecs/world/World.h"
#include "../../behaviors/playerinput/IPlayerInputBehavior.h"
class PlayerInputSystem {
    public:
    explicit PlayerInputSystem(IPlayerInputBehavior* playerInputBehavior);

    void inputToAction(World &world,const Timer &timer);

    private:
    IPlayerInputBehavior* playerInputBehavior;

};


#endif //PLAYERINPUTSYSTEM_H
