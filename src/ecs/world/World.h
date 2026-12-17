//
// Created by lhqam on 12/12/2026.
//

#ifndef WORLD_H
#define WORLD_H

#pragma once
#include "../components/Components.h"
#include "../../../config.h"


///World lưu theo SoA
struct World {
    vector<Transform> transforms;
    vector<Velocity> velocities;
    vector<Sprite> sprites;
    vector<Collider> colliders;
    vector<Timer> timers;
    vector<PlayerInput> playerInputs;
    ///
    ///mask là một mảng số nguyên, mỗi entity có một số. Số đó cho biết entity ấy đang có những component nào.
    ///// bitmask: entity có component nào
    vector<ObjectID> mask;
    ///

    Entity createEntity();
    void destroyEntity(Entity entity);
};





#endif //WORLD_H
