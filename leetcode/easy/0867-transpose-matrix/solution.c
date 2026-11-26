#include <stdlib.h>

int** transpose(int** matrix, int matrixSize, int* matrixColSize,
                int* returnSize, int** returnColumnSizes)
{
    int rows = matrixSize;
    int cols = matrixColSize[0];
    int i, j;
    int** result;

    /* Transposed matrix has size cols x rows */
    *returnSize = cols;
    *returnColumnSizes = (int*)malloc(cols * sizeof(int));
    result = (int**)malloc(cols * sizeof(int*));

    for (i = 0; i < cols; i++) {
        result[i] = (int*)malloc(rows * sizeof(int));
        (*returnColumnSizes)[i] = rows;
        for (j = 0; j < rows; j++) {
            result[i][j] = matrix[j][i];  /* swap row and column */
        }
    }
    return result;
}
