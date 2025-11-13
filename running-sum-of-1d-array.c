#include <stdio.h>
#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *runningSum(int *nums, int numsSize, int *returnSize)
{
    int *result = (int *)malloc(numsSize * sizeof(int));

    if (result == NULL)
    {
        *returnSize = 0;
        return NULL;
    }
    *returnSize = numsSize;

    if (numsSize > 0)
        result[0] = nums[0];

    for (int i = 1; i < numsSize; i++)
    {
        result[i] = result[i - 1] + nums[i];
    }
    return result;
}

int main()
{
    int arr[] = {1, 2, 3, 4};
    int size = sizeof(arr) / sizeof(arr[0]);
    int returnSize = 0;
    int *result = runningSum(arr, size, &returnSize);
    for (int i = 0; i < returnSize; i++)
    {
        printf("%d ", result[i]);
    }
    return 0;
}
