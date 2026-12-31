#include <gb/gb.h>
#include <gb/cgb.h>
#include <gbdk/emu_debug.h>
#include <stdint.h>
#include "./tetromino.h"
#include "cimage/square.h"

void initialize() {
	while(!(joypad() & J_START)) { // Wait until the user starts the game
		vsync();
	}  
	uint8_t high = DIV_REG;
}

void setup_game() {
	// Load the sprites into VRAM
	set_sprite_data(0x00, 0x01, square_tiles);
	set_sprite_palette(0x02, 0x01, square_palettes);
	
	// Spites 1-4 in the OAB are always the 
}

// Game states 
uint8_t joypad_previous = 0;
uint8_t joypad_current = 0;

void main() {
	SPRITES_8x8;
	SHOW_SPRITES;
	DISPLAY_ON;

	Tetromino T_tetro;
	T_tetro.center_x = 1;
	T_tetro.center_y = 2;
	T_tetro.mask = masks[T];
                                                                             
	// If hardware mode is color Gameboy then we need to set palette 0 to be compatible
	// with DMG/GBP
	if(_cpu == CGB_TYPE) {
		set_default_palette();
	}

	setup_game();
	draw_tetromino(T_tetro, 80, 72);


	uint16_t curr_tetromino = masks[T];
	while(1) {
		uint8_t input = joypad();
		joypad_previous = joypad_current;
		joypad_current = joypad();
		
		if((joypad_current & J_A) && !(joypad_previous & J_A)) {
			rotate_tetromino(&T_tetro);
		 	draw_tetromino(T_tetro, 80, 72);
		}
		vsync();
	}
}
