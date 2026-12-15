//
// Created by lhqam on 13/12/2026.
//

#ifndef FRAMECONTROLLER_H
#define FRAMECONTROLLER_H
#include "../../../config.h"
#include "../../ecs/components/timer/Timer.h"

class FrameController {
public:
    explicit FrameController(int fps = 60)
        : frameDelay(1000.0 / fps),
          FPS(fps),
          lastTick(SDL_GetTicks64()) {
    }


    ~FrameController() { deleteFrameController(); }

    auto getFrameStart() -> Uint32 { return frameStart; }
    auto getFrameTime() -> Uint32 { return frameTime; }
    auto setFrameStart(Uint32 val) -> void { frameStart = val; }
    auto setFrameTime(Uint32 val) -> void { frameTime = val; }

    auto deleteFrameController() -> void;

    const Timer& startFrame() {
        Uint64 now = SDL_GetTicks64();
        frameStart = now;
        float dt = (now - lastTick) / 1000.0f;
        lastTick = now;
        if (dt > maxDT) dt = maxDT; // chan dt qua lon(keo cua so, breakpoint)

        timer.setDT(dt);
        timer.setTotal(timer.getTotal() + timer.getDT());
        return timer;
    }

    auto endFrame() const -> void {
        Uint64 frameTime = SDL_GetTicks64() - frameStart;
        if (frameTime < (Uint64) frameDelay)
            SDL_Delay((Uint32) frameDelay - (Uint32) frameTime);
    }

    float getMAXDT()const {return maxDT;}

private:
    Timer timer ;
    int FPS;
    int frameDelay;
    Uint64 frameStart = 0;
    Uint64 lastTick = 0;
    Uint32 frameTime;

    float maxDT = (float)MAX_DELTA_TIME;
};


#endif //FRAMECONTROLLER_H
