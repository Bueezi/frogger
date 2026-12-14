#pragma once

#include <stdint.h>

#include "obstacles.h"

typedef struct {
	uint16_t x;
	uint16_t y;
} Player;

enum game_status {
	ONGOING, OVER, WON
};

typedef struct {
	enum game_status status;
	Obstacles *obstacles;
	Player player;
} Game;

Game *game_init(void);
void game_loop(Game *game);
