#include <stdlib.h>

#include "game.h"
#include "lanes.h"
#include "xmalloc.h"
#include "render.h"

Game *game_init(void) {
	Game *game = xcalloc(1, sizeof(*game));

	game->player.x = rand() % WIDTH;
	lanes_init(game->lanes);
	render(game);
	return game;
}

void game_loop(Game *game) {
	(void) game;
	// update_cars()
	// render();
	// move();
}
