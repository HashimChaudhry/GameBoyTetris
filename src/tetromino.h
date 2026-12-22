#ifndef TETROMINO_H
#define TETROMINO_H

#include <stdint.h>

typedef enum {
	T, S, L, J, O, Z, I
} TetrominoType; 

static const uint16_t mask[] = {
	[T] = 0b0100111000000000,
	[S] = 0b0110110000000000, 
	[L] = 0b1000100011000000,
	[J] = 0b0100010011000000,
	[O] = 0b1100110000000000,
	[Z] = 0b1100011000000000,
	[I] = 0b1000100010001000
};

uint16_t generate_random_tetromino(); 	// Generates a random TetrominoType
uint16_t rotateTetromino(uint16_t mask);	// Rotate a TetrominoType	
void drawTetromino(uint16_t);

#endif
