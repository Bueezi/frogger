#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "render.h"
#include "game.h"
#include "lanes.h"

void draw_lane(Lane *lane, Screen_Line *screen_line) {
	for (uint8_t object = 0; object <= lane->amount; ++object) {
		*(screen_line)[*(lane->as.cars)[object]] = '?';
	}
}

void draw_lanes(Lanes *lanes, Screen *screen) {
	for (unsigned i = 0; i < LANES; ++i) {
		switch (lanes[i]->type) {
		case CAR:
			draw_lane(lanes[i], screen[i]);
		default:
			continue;
		}
	}
}

void render(Game *game) {
	Screen screen;
	memset(&screen, '.', sizeof(screen));
	draw_lanes(game->lanes, &screen);
	for (uint16_t line = 0; line < HEIGHT; ++line) {
		printf("\033[%d;%dH", line, 0);
		fwrite(screen[line], sizeof(char), WIDTH, stdout);
	}
	fflush(stdout);
}
