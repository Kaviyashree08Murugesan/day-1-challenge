/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes.
 * Note: Both returned array and *columnSizes must be malloced.
 */

#include <stdlib.h>

int** shiftGrid(int** grid, int gridSize, int* gridColSize, int k, int* returnSize, int** returnColumnSizes) {
    int rows = gridSize;
    int cols = gridColSize[0];
    int total = rows * cols;

    k = k % total;

    int **result = (int **)malloc(rows * sizeof(int *));
    *returnColumnSizes = (int *)malloc(rows * sizeof(int));

    for (int i = 0; i < rows; i++) {
        result[i] = (int *)malloc(cols * sizeof(int));
        (*returnColumnSizes)[i] = cols;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int newIndex = (i * cols + j + k) % total;
            int newRow = newIndex / cols;
            int newCol = newIndex % cols;
            result[newRow][newCol] = grid[i][j];
        }
    }

    *returnSize = rows;
    return result;
}