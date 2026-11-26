#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize)
{
    int* result = (int*)malloc(numsSize * sizeof(int));
    int sum = 0;
    int i;

    for (i = 0; i < numsSize; i++) {
        sum = sum + nums[i];      /* add the next element */
        result[i] = sum;          /* store the running total */
    }
    *returnSize = numsSize;
    return result;
}
