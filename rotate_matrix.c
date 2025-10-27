#include <stdio.h>
#include <stdlib.h>

/*
 * rotate_matrix.c
 * Rotates an N x N matrix 90 degrees clockwise in-place.
 */

/* Helper: print matrix */
void print_matrix(int **mat, int n) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            printf("%d", mat[i][j]);
            if (j < n - 1) printf(" ");
        }
        printf("\n");
    }
}

/* Allocate an n x n matrix on heap and return pointer-to-pointer */
int **alloc_matrix(int n) {
    int **mat = malloc(n * sizeof(int *));
    if (!mat) { perror("malloc"); exit(EXIT_FAILURE); }
    for (int i = 0; i < n; ++i) {
        mat[i] = malloc(n * sizeof(int));
        if (!mat[i]) { perror("malloc"); exit(EXIT_FAILURE); }
    }
    return mat;
}

/* Free matrix */
void free_matrix(int **mat, int n) {
    for (int i = 0; i < n; ++i) free(mat[i]);
    free(mat);
}

/* Rotate matrix in-place: transpose then reverse each row */
void rotate_clockwise(int **mat, int n) {
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            int tmp = mat[i][j];
            mat[i][j] = mat[j][i];
            mat[j][i] = tmp;
        }
    }
    for (int i = 0; i < n; ++i) {
        int left = 0, right = n - 1;
        while (left < right) {
            int tmp = mat[i][left];
            mat[i][left] = mat[i][right];
            mat[i][right] = tmp;
            left++; right--;
        }
    }
}

int main(void) {
    int n = 4;
    int sample[4][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    int **mat = alloc_matrix(n);
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            mat[i][j] = sample[i][j];

    printf("Original matrix:\n");
    print_matrix(mat, n);

    rotate_clockwise(mat, n);

    printf("\nRotated 90 degrees clockwise:\n");
    print_matrix(mat, n);

    free_matrix(mat, n);
    return 0;
}
