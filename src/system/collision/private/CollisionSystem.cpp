//
// Created by lhqam on 12/12/2026.
//

#include "../CollisionSystem.h"
#include <cmath>

static bool overlap(const Transform& a, const Collider& ca,
                    const Transform& b, const Collider& cb) {
    return a.x < b.x + cb.w && a.x + ca.w > b.x &&
           a.y < b.y + cb.h && a.y + ca.h > b.y;
}

void CollisionSystem::collisionSystem(World& w) {
    const uint32_t need   = C_TRANSFORM | C_COLLIDER;
    const uint32_t mover  = C_VELOCITY;

    for (size_t i = 0; i < w.mask.size(); ++i) {
        if ((w.mask[i] & need) != need) continue;
        if (!(w.mask[i] & mover)) continue;          // i phải là vật di chuyển

        for (size_t j = 0; j < w.mask.size(); ++j) {
            if (i == j) continue;
            if ((w.mask[j] & need) != need) continue;

            Transform& a = w.transforms[i];
            const Collider& ca = w.colliders[i];
            const Transform& b = w.transforms[j];
            const Collider& cb = w.colliders[j];

            if (!overlap(a, ca, b, cb)) continue;

            // Độ chồng lấn theo từng trục
            float overlapX = std::min(a.x + ca.w, b.x + cb.w) - std::max(a.x, b.x);
            float overlapY = std::min(a.y + ca.h, b.y + cb.h) - std::max(a.y, b.y);

            // Đẩy ra theo trục chồng lấn NHỎ hơn
            if (overlapX < overlapY) {
                a.x += (a.x < b.x) ? -overlapX : overlapX;
                w.velocities[i].dx = 0;
            } else {
                a.y += (a.y < b.y) ? -overlapY : overlapY;
                w.velocities[i].dy = 0;
            }
        }
    }
}
