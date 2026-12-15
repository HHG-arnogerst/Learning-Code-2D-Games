//
// Created by lhqam on 15/12/2026.
//

#ifndef TIMER_H
#define TIMER_H


#pragma once

struct Timer {
    Timer() = default;

    explicit Timer(float duration) {
        initTimer(duration); // default duration  = 1.0f;
    }

    bool isDone() const { return elapsedTime >= targetDuration; }

    void setTimeCounter(int val);

    void resetTimeCounter();

    bool doesRepeat() const { return repeat; }
    bool isRunning() const { return running; }
    bool isFinished() const { return finished; }
    float getElapsedTime() const { return elapsedTime; }
    float getTargetDuration() const { return targetDuration; }

    void setTargetDuration(float const val) { targetDuration = val; }
    void setElapsedTime(float const val) { elapsedTime = val; }

    void setFinished(bool const val){finished = val;}

    void setDT(float const val) { dt = val; }
    void setTotal(float const val) { total = val; }

    float getDT() const { return dt; }
    double getTotal() const { return total; }

    void incrementCounter(){time_counter++;}

    void setRunning(bool const val) { running = val; }


private:
    void initTimer(float duration);

    float dt;
    double total ;
    float timeScale;

    bool repeat;
    bool running;
    bool finished;
    int time_counter;

    float elapsedTime;
    float targetDuration;
};


#endif //TIMER_H
