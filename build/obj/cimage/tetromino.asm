;--------------------------------------------------------
; File Created by SDCC : free open source ISO C Compiler
; Version 4.6.2 #16705 (Linux)
;--------------------------------------------------------
	.module tetromino
	
;--------------------------------------------------------
; Public variables in this module
;--------------------------------------------------------
	.globl _tetromino_metasprites
	.globl _tetromino_metasprite0
	.globl _tetromino_tiles
	.globl _tetromino_palettes
	.globl b___func_tetromino
	.globl ___func_tetromino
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
;src/cimage/tetromino.c:8: BANKREF(tetromino)
;	---------------------------------
; Function __func_tetromino
; ---------------------------------
	b___func_tetromino	= 0
___func_tetromino::
	.local b___func_tetromino 
	___bank_tetromino = b___func_tetromino 
	.globl ___bank_tetromino 
	.area _CODE
_tetromino_palettes:
	.dw #0x7f12
	.dw #0x7584
	.dw #0x2882
	.dw #0x0000
_tetromino_tiles:
	.db #0x00	; 0
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x7e	; 126
	.db #0x01	; 1
	.db #0x00	; 0
	.db #0xff	; 255
_tetromino_metasprite0:
	.db #0x00	;  0
	.db #0x00	;  0
	.db #0x00	; 0
	.db #0x00	; 0
	.db #0x80	; -128
	.db #0x00	;  0
	.db #0x00	; 0
	.db #0x00	; 0
_tetromino_metasprites:
	.dw _tetromino_metasprite0
	.area _INITIALIZER
	.area _CABS (ABS)
