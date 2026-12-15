//
// Created by lhqam on 13/12/2026.
//

#include "../FrameController.h"



auto FrameController::deleteFrameController() -> void {
    printf("Deleting frame controller...\n");
    frameStart = 0;
    frameTime = 0;
    frameDelay = 0;
    FPS = 0;
}
