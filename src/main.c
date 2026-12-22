#include <gb/gb.h>
#include <gb/cgb.h>
#include "./tetromino.h"
#include "./cimage/square.h"

void main() {
	
	SPRITES_8x8;

	set_sprite_data(0x00, 0x01, square_tiles);
	set_sprite_palette(0, 0x01, square_palettes);
	set_sprite_tile(0, 0x00);
	set_sprite_prop(0, S_FLIPX);

	move_sprite(0, 80, 72);

	SHOW_SPRITES;
	DISPLAY_ON;

	while(1) {
		wait_vbl_done();
	}
}
