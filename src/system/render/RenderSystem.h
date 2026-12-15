//
// Created by lhqam on 14/12/2026.
//

#ifndef RENDERSYSTEM_H
#define RENDERSYSTEM_H

#pragma once
#include "../../../src/assets/AssetManager.h"
#include "../../ecs/world/World.h"


class RenderSystem {
public:
    RenderSystem();

    ~RenderSystem() { deleteRenderSystem(); };

    static void renderSystem(const World &w, const AssetManager &assets, SDL_Renderer *r) ;

    void draw(const World& w, const AssetManager& a, SDL_Renderer* r) const;

    void deleteRenderSystem();
};


#endif //RENDERSYSTEM_H
