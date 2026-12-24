#include <gb/gb.h>
#include <gb/cgb.h>
#include <gbdk/emu_debug.h>
#include "./tetromino.h"
#include <stdbool.h>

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

	// State variables
	bool has_rotated = false;
                                                                             
	// If hardware mode is color Gameboy then we need to set palette 0 to be compatible
	// with DMG/GBP
	if(_cpu == CGB_TYPE) {
		set_default_palette();
	}

	initialize_tetromino();
	uint16_t value = masks[T];
	EMU_printf("value: %u ", value);
	// value = rotate_tetromino(value);
	EMU_printf("value: %u ", value);
	draw_tetromino(value);


	uint16_t curr_tetromino = masks[T];
	while(1) {
		uint8_t input = joypad();

//		if(input & J_UP) {
//			curr_tetromino = rotate_tetromino(curr_tetromino);	
//		}
//
//		draw_tetromino(curr_tetromino);
		vsync();
	}
}
