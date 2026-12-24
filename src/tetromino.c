#include <rand.h>
#include <gbdk/emu_debug.h>
#include <stdint.h>
#include "tetromino.h"
#include "./cimage/square.h"

const uint16_t masks[NUM_TETROMINO_TYPES] = {
	[T] = 0b0100111000000000,
	[S] = 0b0110110000000000, 
	[L] = 0b1000100011000000,
	[J] = 0b0100010011000000,
	[O] = 0b1100110000000000,
	[Z] = 0b1100011000000000,
	[I] = 0b1000100010001000
};

void initialize_tetromino() {
	set_sprite_data(0x00, 0x01, square_tiles);
	set_sprite_palette(0x02, 0x01, square_palettes);
}
void draw_tetromino(uint16_t mask) {
	uint8_t total_tiles = NUM_TETROMINO_SQUARE_WIDTH * NUM_TETROMINO_SQUARE_WIDTH;

	for(uint8_t currSprite = 0; currSprite < total_tiles; currSprite++) {
		if((mask >> 15) & 1U) {
			set_sprite_tile(currSprite, 0x00);
			set_sprite_prop(currSprite, S_PAL(2));
			move_sprite(currSprite, 80 + ((currSprite % 4) * 8), (72 + ((uint8_t)(currSprite / 4) * 8)));
		}
		mask <<= 1;
	}
}

uint16_t rotate_tetromino(uint16_t mask) {
	uint16_t extractMask = 0x1;
	uint16_t square_size = NUM_TETROMINO_SQUARE_WIDTH;
	uint16_t result = 0;
	uint16_t curr_bit = 0;

	for(;curr_bit < sizeof(mask) * 8; curr_bit++) {
		uint16_t bit_value = 0;

		// Determine the planar coordinates from the bit position
 		uint16_t x = curr_bit % square_size;
		uint16_t y = curr_bit / square_size;
		EMU_printf("x = %u ", x);
		EMU_printf("y = %u", y);
		
		// Determine the bit that maps here 
		uint16_t image_bit = (square_size * x) + ((square_size + 1 - y - 2) % square_size);
		bit_value = (mask & (0x1 << image_bit)) >> image_bit;
		
		EMU_printf("image_bit = %u ", image_bit);
		EMU_printf("bit_value = %u ", bit_value);

		result |= bit_value << curr_bit;
		EMU_printf("result: %u\n", result);
	}

	return result;
}

uint16_t generate_random_tetromino() {
	uint8_t randomIndex = rand() % 7;
	return masks[randomIndex];
}
