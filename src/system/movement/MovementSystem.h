//
// Created by lhqam on 12/12/2026.
//

#ifndef MOVEMENTSYSTEM_H
#define MOVEMENTSYSTEM_H
#include "../../ecs/components/Components.h"
#include "../../ecs/world/World.h"
#include "../../behaviors/movement/IMovementBehavior.h"

class MovementSystem {
private:
     IMovementBehavior* behavior;
public:
     explicit MovementSystem(IMovementBehavior* behavior) ;
     void updateMovement(World &world,const  Timer &timer);

     void UM_goLeft(World &world, const Timer &timer);
     void UM_goRight(World &world, const Timer &timer);
     void UM_goUp(World &world, const Timer &timer);
     void UM_goDown(World &world, const Timer &timer);
};



#endif //MOVEMENTSYSTEM_H
