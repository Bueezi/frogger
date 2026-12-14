#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>

#include "obstacles.h"
#include "xmalloc.h"
#include "config.h"
#include "render.h"

void cars_update(Cars cars) {
	(void)cars;
	return;
}

void cars_init(Cars cars) {
	bool direction = FORWARD;
	// set lanes directions
	for (uint16_t line = 0; line < HEIGHT-2; ++line, direction=!direction) {
		uint16_t amount = LANE_DIRECTION_FORMULA;
		while (amount-- && line++ < HEIGHT - 2)
			cars[line][0] = direction;
	}
	// gen cars
	for (uint16_t line = 0; line < HEIGHT-2; ++line) {
		cars[line][1] = (uint16_t) rand() % MAX_CARS;
		for (uint16_t car = 2; car-2 <= cars[line][0]; ++car) {
			cars[line][car] = (uint16_t) rand() % WIDTH;
		}
	}
}


void draw_obstacles(Obstacles *obstacles, Screen *screen) {
	char *cars_char = "<>";
	Cars *cars = obstacles->cars;
	for (uint16_t line = 0; line < HEIGHT-2; ++line) {
		for (uint16_t car = 2; car-2 <= *cars[line][1]; ++car) {
			*screen[line][*cars[line][car]] = cars_char[*cars[line][0]];
		}
	}
}

void obstacles_init(Obstacles *obstacles) {
	obstacles->cars = xcalloc(1, sizeof(*obstacles->cars));
	cars_init(*obstacles->cars);
}
