#include <rand.h>
#include <stdint.h>
#include <gbdk/emu_debug.h>
#include "tetromino.h"
#include "gb/gb.h"

const uint16_t masks[NUM_TETROMINO_TYPES] = {
	[T] = 0b0100111000000000,
	[S] = 0b0110110000000000, 
	[L] = 0b1000100011000000,
	[J] = 0b0100010011000000,
	[O] = 0b1100110000000000,
	[Z] = 0b1100011000000000,
	[I] = 0b1000100010001000
};

uint8_t total_tiles = TETROMINO_COORD_WIDTH * TETROMINO_COORD_WIDTH; 

// Draw a tetromino around its center point this is based on 
// the distance from the center point taken in the Cartesian plane
void draw_tetromino(Tetromino tetromino, uint8_t x, uint8_t y) {
	uint8_t sprite_number = 0;
	for(uint8_t currSprite = 0; currSprite < total_tiles; currSprite++) {
		if((tetromino.mask >> 15) & 1U) {
			set_sprite_tile(sprite_number, 0x00);
			set_sprite_prop(sprite_number, S_PAL(2));

			move_sprite(sprite_number, 80 + ((currSprite % 4) * 8), (72 + ((uint8_t)(currSprite / 4) * 8)));
			sprite_number += 1;
		}
		tetromino.mask <<= 1;
	}
}


// Convert a bit position to corresponding xy Cartesian coordinates 
uint16_t bit_to_y_coordinate(uint8_t bit_position) {
	return (uint16_t) bit_position / TETROMINO_COORD_WIDTH;
}

uint16_t bit_to_x_coordinate(uint8_t bit_position) {
	return (uint16_t) bit_position % TETROMINO_COORD_WIDTH;
}

// Tetromino rotation algorithm; always done from the center of the local coordinate system
Tetromino* rotate_tetromino(Tetromino* tetromino) {
	uint16_t double_pivot_center = TETROMINO_COORD_WIDTH - 1;
	uint16_t result = 0;
	
	// Conduct the rotation
	uint16_t extract_bit = 0x1;
	for(uint8_t curr_bit = 0; curr_bit < sizeof(tetromino->mask) * 8; curr_bit++) {
		uint8_t bit_to_rotate = (tetromino->mask >> curr_bit) & 0x01; 
		uint16_t x = bit_to_x_coordinate(curr_bit); 
		uint16_t y = bit_to_y_coordinate(curr_bit); 
		
		uint16_t temp = x;
		x = y;
		y = double_pivot_center - temp;

		uint8_t rotated_to = TETROMINO_COORD_WIDTH * y + (x % TETROMINO_COORD_WIDTH);
		result |= (bit_to_rotate << rotated_to);
	}

	// Build and return the new tetromino
	tetromino->mask = result;
	tetromino->center_x = tetromino->center_y;
	tetromino->center_y = double_pivot_center - tetromino->center_x;
	return tetromino; // To chain multiple calls
}

// generate a random Tetromino
uint16_t generate_random_tetromino() {
	uint8_t randomIndex = rand() % 7;
	return masks[randomIndex];
}
