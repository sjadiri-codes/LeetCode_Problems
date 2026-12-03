#include <stdlib.h>
#include <string.h>

char	*convert(char* s, int numRows)
{
    int len_s = strlen(s);

    char *res = malloc(sizeof(char) * (len_s + 1));

    if (numRows <= 1 || len_s <= 1)
        return (s);

    char **arr = (char **)malloc(sizeof(char *) * numRows);

    int row = 0;
    while (row < numRows)
    {
        arr[row] = malloc(sizeof(char) * (len_s / 2 + 2));
        arr[row][0] = '\0';
        row++;
    }

    int r = 0;
    int down = 1;
    row = 0;
    int col = 0;
    while (s[r])
    {
        int l = strlen(arr[row]);
        arr[row][l] = s[r];
        arr[row][l + 1] = '\0';

        // check which direction should we go to
        if (row == numRows - 1)
            down = 0;
        else if (row == 0)
            down = 1;

        // check if we should go up or down
        if (down)
            row++;
        else
            row--;
        r++;
    }

    r = 0;
    row = 0;
    while (row < numRows)
    {
        col = 0;
        while (arr[row][col])
        {
            res[r++] = arr[row][col];
            col++;
        }
        free(arr[row]);
        row++;
    }
    res[r] = '\0';
    free(arr);
    return (res);
}