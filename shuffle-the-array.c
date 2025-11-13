#include <stdio.h>
#include <stdlib.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *shuffle(int *nums, int numsSize, int n, int *returnSize)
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
    for (int i = 0; i < n; i++)
    {
        result[2 * i] = nums[i];
        result[2 * i + 1] = nums[n + i];
    }

    return result;
}

int main()
{
    int arr[] = {2, 5, 1, 3, 4, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = size / 2;
    int returnSize = 0;
    int *result = shuffle(arr, size, n, &returnSize);
    for (int i = 0; i < returnSize; i++)
    {
        printf("%d ", result[i]);
    }
    return 0;
}