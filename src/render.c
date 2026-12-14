#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "render.h"
#include "game.h"
#include "obstacles.h"

void render(Game *game) {
	Screen screen;
	memset(&screen, '.', sizeof(screen));
	draw_obstacles(game->obstacles, screen);
	for (uint16_t line = 0; line < HEIGHT; ++line) {
		printf("\033[%d;%dH", line, 0);
		fwrite(screen[line], sizeof(char), WIDTH, stdout);
	}
	fflush(stdout);
}
