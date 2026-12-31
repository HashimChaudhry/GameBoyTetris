# Tetromino Rotation 

## Local Tetromino Coordinates

Local Tetromino coordinates are rendered in an $n$ by $n$ coordinate grid (where $n \in \mathbb{N}$) where the bottom-left coordinate is the origin and the positive $x$ and $y$ axes 

## Rotation Process

The tetromino rotation algorithm converts a $n^2$-bit mask into coordiante space and then applies a standard clockwise rotation matrix and then converts back to a 
$$
\begin{pmatrix}
    0 & 1 \\
    -1 & 0
\end{pmatrix}
$$


![Tetromino Rotation Flow](../docs/images/tetromino_rotation.svg)
