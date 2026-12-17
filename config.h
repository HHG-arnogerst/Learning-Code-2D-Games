//
// Created by lhqam on 12/12/2026.
//

#ifndef CONFIG_H
#define CONFIG_H
#pragma once
#include <SDL_render.h>
#include <string>
#include <unordered_map>
#include "stdio.h"
#include "stdlib.h"
#include "string.h"
#include <iostream>
#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>
#include <SDL2/SDL_ttf.h>
#include "vector"
using TextureID = uint32_t;
using Entity = uint32_t;
using ObjectID = uint32_t;
using std::vector;
using std::unordered_map;
using std::string;
using TexturePathFile = string;
constexpr TextureID INVALID_TEXTURE = UINT32_MAX;
constexpr SDL_Texture* INVALID_POINTER_TEXTURE = nullptr;
constexpr int CLOCKS_WIDTH = 200;
constexpr int CLOCKS_HEIGHT = 100;
constexpr float MAX_DELTA_TIME = 0.05f;

#endif //CONFIG_H
