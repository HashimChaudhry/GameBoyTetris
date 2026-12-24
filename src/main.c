#include <gb/gb.h>
#include <gb/cgb.h>
#include <gbdk/emu_debug.h>
#include "./tetromino.h"

void initialize() {
	while(!(joypad() & J_START)) { // Wait until the user starts the game
		vsync();
	}  
	uint8_t high = DIV_REG;
	initialize_tetromino();
}


void main() {
	SPRITES_8x8;
	SHOW_SPRITES;
	DISPLAY_ON;

                                                                             
	// If hardware mode is color Gameboy then we need to set palette 0 to be compatible
	// with DMG/GBP
	if(_cpu == CGB_TYPE) {
		set_default_palette();
	}

	initialize();
	draw_tetromino(masks[I]);

	while(1) {
		vsync();
	}
}
