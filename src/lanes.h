#pragma once

#include <stdint.h>

#include "config.h"

typedef enum {
	CAR, RIVER, TRAIN, GRASS
	,LANE_TYPE_COUNT
} Lane_type;
typedef enum {
	FORWARD, BACKWARD
} Lane_direction;


typedef uint8_t Cars[MAX_CARS];

typedef struct {
	Lane_type type;
	Lane_direction direction;
	uint8_t amount;
	union {
		Cars *cars;
	} as;
} Lane;

typedef Lane Lanes[LANES];


void cars_update(Lane *lane);
void cars_init(Lane *lane);
void lanes_init(Lanes *lanes);
