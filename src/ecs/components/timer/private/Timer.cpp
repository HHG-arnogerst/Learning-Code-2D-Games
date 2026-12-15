//
// Created by lhqam on 15/12/2026.
//

#include "../Timer.h"

void Timer::initTimer(float duration) {
    elapsedTime = 0.0f;
    targetDuration = duration;
    repeat = false;
    running = false;
    finished = false;
    time_counter = 0;

    dt = 0.0f;
    total = 0.0;
    timeScale = 1.0f;
}