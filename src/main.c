#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#include "game.h"

int main(void) {
	Game *game = game_init();
	return EXIT_SUCCESS;
	while (game->status == ONGOING) {
		game_loop(game);
	}
	switch (game->status) {
	case WON:
		printf("Congragulations u have won.");
		break;
	default:
		printf("Womp womp u have lost.");
		break;
	}
	return EXIT_SUCCESS;
}
