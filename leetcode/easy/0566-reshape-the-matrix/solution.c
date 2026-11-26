#include <stdlib.h>

int** matrixReshape(int** mat, int matSize, int* matColSize,
                    int r, int c, int* returnSize,
                    int** returnColumnSizes)
{
    int rows = matSize;
    int cols = matColSize[0];
    int i, j, row = 0, col = 0;
    int** result;

    /* Total number of elements must stay the same */
    if (rows * cols != r * c) {
        *returnSize = matSize;
        *returnColumnSizes = matColSize;
        return mat;               /* reshape not possible */
    }

    *returnSize = r;
    *returnColumnSizes = (int*)malloc(r * sizeof(int));
    result = (int**)malloc(r * sizeof(int*));
    for (i = 0; i < r; i++) {
        result[i] = (int*)malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }

    /* Copy elements in row-major order into the new shape */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            result[row][col] = mat[i][j];
            col++;
            if (col == c) {       /* move to the next row */
                col = 0;
                row++;
            }
        }
    }
    return result;
}
