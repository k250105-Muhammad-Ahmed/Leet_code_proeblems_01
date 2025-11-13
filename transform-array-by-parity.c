#include <stdio.h>
#include <stdlib.h>
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *transformArray(int *nums, int numsSize, int *returnSize)
{
    int *result = (int *)malloc(numsSize * sizeof(int));

    if (result == NULL)
    {
        *returnSize = 0;
        return NULL;
    }
    *returnSize = numsSize;

    if (numsSize > 0)
    {
        result[0] = nums[0];

        for (int i = 0; i < numsSize; i++)
        {
            if (nums[i] % 2 == 0)
            {
                result[i] = 0;
            }
            else
            {
                result[i] = 1;
            }
        }
        for (int i = 0; i < numsSize - 1; i++)
        {
            for (int j = 0; j < numsSize - i - 1; j++)
            {
                if (result[j] > result[j + 1])
                {
                    int temp = result[j];
                    result[j] = result[j + 1];
                    result[j + 1] = temp;
                }
            }
        }
    }
    return result;
}

int main()
{
    int arr[] = {4, 1, 2, 3, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    int returnSize = 0;
    int *result = transformArray(arr, size, &returnSize);
    for (int i = 0; i < returnSize; i++)
    {
        printf("%d ", result[i]);
    }
    return 0;
}