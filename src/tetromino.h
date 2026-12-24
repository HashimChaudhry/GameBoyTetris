#ifndef TETROMINO_H
#define TETROMINO_H

#define NUM_TETROMINO_ROWS 		4	
#define NUM_TETROMINO_COLUMNS	4	

#include <stdint.h>

typedef enum {
	T, S, L, J, O, Z, I, NUM_TETROMINO_TYPES
} TetrominoType; 

extern const uint16_t masks[NUM_TETROMINO_TYPES];


uint16_t generate_random_tetromino(void); 	// Generates a random TetrominoType
uint16_t rotate_tetromino(uint16_t mask);	// Rotate a TetrominoType	
void draw_tetromino(uint16_t mask);			// Draw a tetromino given a bitmask
void initialize_tetromino(void);

#endif
