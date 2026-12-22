;--------------------------------------------------------
; File Created by SDCC : free open source ISO C Compiler
; Version 4.6.2 #16705 (Linux)
;--------------------------------------------------------
	.module square
	
;--------------------------------------------------------
; Public variables in this module
;--------------------------------------------------------
	.globl _square_metasprites
	.globl _square_metasprite0
	.globl _square_tiles
	.globl _square_palettes
	.globl b___func_square
	.globl ___func_square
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
;src/cimage/square.c:8: BANKREF(square)
;	---------------------------------
; Function __func_square
; ---------------------------------
	b___func_square	= 0
___func_square::
	.local b___func_square 
	___bank_square = b___func_square 
	.globl ___bank_square 
	.area _CODE
_square_palettes:
	.dw #0x7f12
	.dw #0x7584
	.dw #0x2882
	.dw #0x0000
_square_tiles:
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
_square_metasprite0:
	.db #0xf8	; -8
	.db #0xf8	; -8
	.db #0x00	; 0
	.db #0x00	; 0
	.db #0x80	; -128
	.db #0x00	;  0
	.db #0x00	; 0
	.db #0x00	; 0
_square_metasprites:
	.dw _square_metasprite0
	.area _INITIALIZER
	.area _CABS (ABS)
