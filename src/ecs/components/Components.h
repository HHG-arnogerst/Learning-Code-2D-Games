//
// Created by lhqam on 12/12/2026.
//

#ifndef COMPONENTS_H
#define COMPONENTS_H
#pragma once
#include "../../../config.h"
#include "./collider/Collider.h"
#include "./sprite/Sprite.h"
#include "./timer/Timer.h"
#include "./transform/Transform.h"
#include "./velocity/Velocity.h"
#include "./playerinput/PlayerInput.h"

enum Comp : uint32_t {
    C_TRANSFORM = 1u << 0,
    C_VELOCITY  = 1u << 1,
    C_SPRITE    = 1u << 2,
    C_COLLIDER  = 1u << 3,
    C_TIMER     = 1u << 4,
    C_PLAYER_INPUT = 1u << 5,
};


#endif //COMPONENTS_H
