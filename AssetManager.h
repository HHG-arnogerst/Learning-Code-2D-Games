//
// Created by lhqam on 12/12/2026.
//

#ifndef ASSETMANAGER_H
#define ASSETMANAGER_H

#pragma once
#include "config.h"


///Một texture chỉ load một lần, mọi sprite cùng dùng chung id.
class AssetManager {
public:
    AssetManager() = default;
    ~AssetManager();

    AssetManager(const AssetManager&) = delete;
    AssetManager& operator=(const AssetManager&) = delete;


    TextureID loadTexture(SDL_Renderer *renderer, const char *path);

    SDL_Texture *getTexture(TextureID id) const;

    void cleanAssets();



private:
    vector<SDL_Texture *> textures;
    unordered_map<TexturePathFile, TextureID> cache;
};



enum Comp : uint32_t {
    C_TRANSFORM = 1,    // 00001 (bit 0)
    C_VELOCITY = 2,     // 00010 (bit 1)
    C_SPRITE = 4,       // 00100 (bit 2)
    C_ANIM = 8,         // 01000 (bit 3)
    C_COLLIDER = 16     // 10000 (bit 4)
    ///
    ///
    ///Lưu ý các giá trị là 1, 2, 4, 8, 16 (lũy thừa của 2). Mỗi số chỉ có đúng một bit bật, nên không đè lên nhau.
};



/*
//// System logic
void movementSystem(World& w, float dt);
void animationSystem(World& w, float dt);
void collisionSystem(World& w);
void renderSystem(const World& w, const AssetManager& a, SDL_Renderer* r);
///
*/

#endif //ASSETMANAGER_H
