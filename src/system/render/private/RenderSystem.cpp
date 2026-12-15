//
// Created by lhqam on 14/12/2026.
//

#include "../RenderSystem.h"

RenderSystem::RenderSystem() {
    printf("RenderSystem created");
}
void RenderSystem::deleteRenderSystem() {
    printf("RenderSystem deleted");
}


void RenderSystem::renderSystem(const World& w, const AssetManager& assets, SDL_Renderer* r) {
    const uint32_t need = C_TRANSFORM | C_SPRITE;

    for (size_t i = 0; i < w.mask.size(); ++i) {
        if ((w.mask[i] & need) != need) continue;

        const Transform& t = w.transforms[i];
        const Sprite&    s = w.sprites[i];

        SDL_Texture* tex = assets.getTexture(s.texID);
        if (!tex) continue;

        SDL_Rect dst = {
            (int)t.x, (int)t.y,
            (int)(s.w * t.scaleX),
            (int)(s.h * t.scaleY)
        };

        const SDL_Rect* src = (s.src.w > 0) ? &s.src : nullptr;
        SDL_RenderCopy(r, tex, src, &dst);
    }
}