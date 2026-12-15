//
// Created by lhqam on 15/12/2026.
//

#include "../TimerSystem.h"


void TimerSystem::update(World &w, const Timer &timer) {
    for (size_t i = 0; i < w.mask.size(); ++i) {
        if (!(w.mask[i] & C_TIMER)) { continue; }

        Timer &timer = w.timers[i];

        timer.setFinished(false);
        if (!timer.isRunning()) continue;

        timer.setElapsedTime(
            timer.getElapsedTime() + timer.getDT()
        );


        if (timer.isDone()) {
            timer.setFinished(true);
            timer.incrementCounter();
            if (timer.doesRepeat())
                timer.setElapsedTime(
                    timer.getElapsedTime() - timer.getTargetDuration()
                );
            else
                timer.setRunning(false);
        }
    }
}
