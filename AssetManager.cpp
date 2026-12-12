//
// Created by lhqam on 12/12/2026.
//

#include "AssetManager.h"
#include "config.h"

/*void movementSystem(World& w, float dt) {
    const uint32_t need = C_TRANSFORM | C_VELOCITY;
    for (size_t i = 0; i < w.mask.size(); ++i) {
        if ((w.mask[i] & need) != need) continue;
        w.transforms[i].x += w.velocities[i].dx * dt;
        w.transforms[i].y += w.velocities[i].dy * dt;
    }
}*/

AssetManager::~AssetManager() {
    AssetManager::cleanAssets();
}

TextureID AssetManager::loadTexture(SDL_Renderer* renderer, const char* path) {
    // 1. Đã load rồi thì trả id cũ
    auto it = cache.find(path);
    if (it != cache.end())
        return it->second;

    // 2. Load mới
    SDL_Texture* tex = IMG_LoadTexture(renderer, path);
    if (!tex) {
        std::cerr << "Load fail: " << path << " | " << IMG_GetError() << "\n";
        return INVALID_TEXTURE;
    }

    TextureID id = static_cast<TextureID>(textures.size());
    textures.push_back(tex);
    cache[path] = id;
    return id;
}

SDL_Texture* AssetManager::getTexture(TextureID id) const {
    if (id >= textures.size()) return nullptr;
    return textures[id];
}

void AssetManager::cleanAssets() {
    for (SDL_Texture* t : textures)
        SDL_DestroyTexture(t);
    textures.clear();
    cache.clear();
}