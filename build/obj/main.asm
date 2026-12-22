;--------------------------------------------------------
; File Created by SDCC : free open source ISO C Compiler
; Version 4.6.2 #16705 (Linux)
;--------------------------------------------------------
	.module main
	
;--------------------------------------------------------
; Public variables in this module
;--------------------------------------------------------
	.globl _main
	.globl _set_sprite_palette
	.globl _set_sprite_data
	.globl _wait_vbl_done
;--------------------------------------------------------
; special function registers
;--------------------------------------------------------
	.area _HRAM
;--------------------------------------------------------
; ram data
;--------------------------------------------------------
	.area _DATA
;--------------------------------------------------------
; ram data
;--------------------------------------------------------
	.area _INITIALIZED
;--------------------------------------------------------
; absolute ram data
;--------------------------------------------------------
	.area _DABS (ABS)
	.area _DABS (ABS)
;--------------------------------------------------------
; global & static initialisations
;--------------------------------------------------------
	.area _HOME
	.area _GSINIT
	.area _GSFINAL
	.area _GSINIT
;--------------------------------------------------------
; Home
;--------------------------------------------------------
	.area _HOME
	.area _HOME
;--------------------------------------------------------
; code
;--------------------------------------------------------
	.area _CODE
;src/main.c:5: void main() {
;	---------------------------------
; Function main
; ---------------------------------
_main::
;src/main.c:7: SPRITES_8x8;
	ldh	a, (_LCDC_REG + 0)
	and	a, #0xfb
	ldh	(_LCDC_REG + 0), a
;src/main.c:9: set_sprite_data(0x00, 0x01, square_tiles);
	ld	de, #_square_tiles
	push	de
	xor	a, a
	inc	a
	push	af
	call	_set_sprite_data
	add	sp, #4
;src/main.c:10: set_sprite_palette(0, 0x01, square_palettes);
	ld	de, #_square_palettes
	push	de
	ld	e, #0x01
	xor	a, a
	call	_set_sprite_palette
;/opt/gbdk/include/gb/gb.h:1959: shadow_OAM[nb].tile=tile;
	ld	hl, #_shadow_OAM+2
	ld	(hl), #0x00
;/opt/gbdk/include/gb/gb.h:2018: shadow_OAM[nb].prop=prop;
	ld	hl, #_shadow_OAM+3
	ld	(hl), #0x20
;/opt/gbdk/include/gb/gb.h:2045: OAM_item_t * itm = &shadow_OAM[nb];
	ld	hl, #_shadow_OAM+0
;/opt/gbdk/include/gb/gb.h:2046: itm->y=y, itm->x=x;
	ld	a, #0x48
	ld	(hl+), a
	ld	(hl), #0x50
;src/main.c:16: SHOW_SPRITES;
	ldh	a, (_LCDC_REG + 0)
	or	a, #0x02
	ldh	(_LCDC_REG + 0), a
;src/main.c:17: DISPLAY_ON;
	ldh	a, (_LCDC_REG + 0)
	or	a, #0x80
	ldh	(_LCDC_REG + 0), a
;src/main.c:19: while(1) {
00102$:
;src/main.c:20: wait_vbl_done();
	call	_wait_vbl_done
;src/main.c:22: }
	jr	00102$
	.area _CODE
	.area _INITIALIZER
	.area _CABS (ABS)
