/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
void backtrack(int* candidates, int candidatesSize, int target,
               int start, int* current, int size, int sum,
               int*** result, int* returnSize, int** returnColumnSizes)
{
    if (sum == target)
    {
        (*result)[*returnSize] = (int*)malloc(sizeof(int) * size);
        for (int i = 0; i < size; i++)
            (*result)[*returnSize][i] = current[i];

        (*returnColumnSizes)[*returnSize] = size;
        (*returnSize)++;
        return;
    }

    for (int i = start; i < candidatesSize; i++)
    {
        if (sum + candidates[i] > target)
            continue;

        current[size] = candidates[i];
        backtrack(candidates, candidatesSize, target,
                  i, current, size + 1, sum + candidates[i],
                  result, returnSize, returnColumnSizes);
    }
}

int compare(const void* a, const void* b)
{
    return (*(int*)a - *(int*)b);
}

int** combinationSum(int* candidates, int candidatesSize, int target,
                     int* returnSize, int** returnColumnSizes)
{
    // sort باش نقدر ندير pruning
    qsort(candidates, candidatesSize, sizeof(int), compare);

    int capacity = 1000;
    int** result = (int**)malloc(sizeof(int*) * capacity);
    *returnColumnSizes = (int*)malloc(sizeof(int) * capacity);

    int* current = (int*)malloc(sizeof(int) * target);

    *returnSize = 0;

    backtrack(candidates, candidatesSize, target,
              0, current, 0, 0,
              &result, returnSize, returnColumnSizes);

    return result;
}