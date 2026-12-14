#pragma once

#include <stdint.h>

#include "config.h"
#include "render.h"

// [line][0] is lane direction, [line][1] is amount of cars on lane.
typedef uint16_t Cars[HEIGHT-2][MAX_CARS+2];

typedef struct {
	Cars *cars;
} Obstacles;

enum direction {
	FORWARD, BACKWARD
};

void cars_update(Cars cars);
void cars_init(Cars cars);
void draw_obstacles(Obstacles *obstacles, Screen *screen);
void obstacles_init(Obstacles *obstacles);
