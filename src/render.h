#pragma once


#include "config.h"
#include "game.h"

typedef char Screen_Line[WIDTH];
typedef Screen_Line Screen[HEIGHT];


void render(Game *game);
