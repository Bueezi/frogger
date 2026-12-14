#pragma once

#include <stdint.h>

#include "lanes.h"

typedef struct {
	uint8_t x;
	uint16_t y;
} Player;

typedef enum {
	ONGOING, OVER, WON
} Game_status;

typedef struct {
	Game_status status;
	Player player;
	Lanes *lanes;
} Game;

Game *game_init(void);
void game_loop(Game *game);
