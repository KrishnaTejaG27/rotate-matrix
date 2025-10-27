# Rotate Matrix 90° Clockwise (C)

Rotate an N × N matrix 90 degrees clockwise in-place.

## Problem
Given an N × N integer matrix, rotate it 90 degrees clockwise without using an extra N × N matrix.

## Example
Input:
1 2 3
4 5 6
7 8 9

Output:
7 4 1
8 5 2
9 6 3

## Files
- rotate_matrix.c — C implementation (transpose + reverse rows).
- .gitignore — ignore compiled binaries.

## How to build and run
1. Compile:
   gcc rotate_matrix.c -o rotate_matrix.out
2. Run:
   ./rotate_matrix.out

## Notes
- The program currently uses a hard-coded sample matrix in main(). To read from stdin, replace the sample initialization with scanf reading n and n*n integers.
