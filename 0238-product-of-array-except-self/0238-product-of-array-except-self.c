#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    *returnSize = numsSize;
    int *prefix = malloc(sizeof(int) * numsSize);
    int *suffix = malloc(sizeof(int) * numsSize);
    int pre_mult = 1;
    int suf_mult = 1;

    for (int i = 0; i < numsSize; i++)
    {
        int j = numsSize - i - 1;
        prefix[i] = pre_mult;
        suffix[j] = suf_mult;
        pre_mult = pre_mult * nums[i];
        suf_mult = suf_mult * nums[j];
    }

    for (int i = 0; i < numsSize; i++)
    {
        nums[i] = prefix[i] * suffix[i];
    }

    free(prefix);
    free(suffix);
    return (nums);
}