#include <math.h>
#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>

#include "lanes.h"
#include "xmalloc.h"
#include "config.h"

void cars_update(Lane *lane) {
	(void)lane;
	return;
}

void cars_init(Lane *lane) {
	((*lane)).as.cars = xmalloc(sizeof(*((*lane).as.cars)));
	(*lane).amount = (uint8_t) rand() % MAX_CARS;
	for (uint8_t car = 0; car <= (*lane).amount; ++car) {
		*((*lane).as.cars)[car] = (uint8_t) rand() % WIDTH;
	}
}

void lanes_set_type(Lanes *lanes, unsigned i, double *prob) {
	if (*prob != 1.0 && rand() % 1000 < *prob) {
		*prob = pow(*prob, 2);
		(*lanes)[i].type = (*lanes)[i-1].type;
	} else {
		*prob = 0.8;
		(*lanes)[i].type = rand() % LANE_TYPE_COUNT;
	}
}

void lanes_init(Lanes *lanes) {
	double prob = 1.0;
	for (unsigned i = 0; i < LANES; ++i) {
		lanes_set_type(lanes, i, &prob);
		switch ((*lanes)[i].type) {
		case CAR:
			cars_init(lanes[i]);
		default:
			continue;
		}
	}
}
