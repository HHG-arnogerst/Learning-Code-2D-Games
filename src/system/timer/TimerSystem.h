//
// Created by lhqam on 15/12/2026.
//

#ifndef TIMERSYSTEM_H
#define TIMERSYSTEM_H
#pragma once
#include "../../ecs/world/World.h"
#include "../../ecs/components/timer/Timer.h"

class TimerSystem {
public:
    static void update(World &w, const Timer& timer);
};



#endif //TIMERSYSTEM_H
