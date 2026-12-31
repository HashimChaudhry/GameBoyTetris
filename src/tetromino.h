#ifndef TETROMINO_H
#define TETROMINO_H

#define TETROMINO_COORD_WIDTH	4   // n by n size of the tetromino coordinate grid	

#include <stdint.h>

typedef enum {
	T, S, L, J, O, Z, I, NUM_TETROMINO_TYPES
} TetrominoType; 

// Note that we double the center coordinates so that users are able to support
// half coordinates; this is to cover those tetrominos that are even in length and have so have
// a center sitting between two squares
typedef struct {
	uint16_t center_x;
	uint16_t center_y;
	TetrominoType type;
	uint16_t mask;
} Tetromino;

extern const uint16_t masks[NUM_TETROMINO_TYPES];


Tetromino create_tetromino(TetrominoType type, uint16_t pivot);
uint16_t generate_random_tetromino(void); 	// Generates a random TetrominoType
Tetromino* rotate_tetromino(Tetromino* tetromino);	// Rotate a TetrominoType	
uint8_t coordinate_to_bit(uint16_t x, uint16_t y);
uint16_t bit_to_x_coordinate(uint8_t bit_position);
uint16_t bit_to_y_coordinate(uint8_t bit_position);
void draw_tetromino(Tetromino tetromino, uint8_t x, uint8_t y);			// Draw a tetromino given a bitmask

#endif
