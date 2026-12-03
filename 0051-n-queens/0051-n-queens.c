/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

int     isSafe(char **ChessBoard, int row, int col, int n)
{
    // check this row on left side
    for (int i = 0; i < col; i++)
        if (ChessBoard[row][i] == 'Q')
            return 0;
    
    // check upper diagonal on left side 
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (ChessBoard[i][j] == 'Q')
            return 0;

    // check lower diagonal on left side
    for (int i = row, j = col; i < n && j >= 0; i++, j--)
        if (ChessBoard[i][j] == 'Q')
            return 0;

    return 1;
}

void    cpyBoard(char **ChessBoard, char ***result, int index, int n)
{
    result[index] = (char **)malloc(sizeof(char *) * n);

    for (int i = 0; i < n; i++)
    {
        result[index][i] = (char *)malloc(sizeof(char) * (n + 1));

        int j = 0;
        while (j < n)
        {
            result[index][i][j] = ChessBoard[i][j];
            j++;
        }

        result[index][i][n] = '\0';
    }
}

void    NQueens(char ***result, char **ChessBoard, int n, int col, int *returnSize)
{
    if (col == n)
    {
        cpyBoard(ChessBoard, result, *returnSize, n);
        (*returnSize)++;
        return;
    }

    for (int row = 0; row < n; row++)
    {
        if (isSafe(ChessBoard, row, col, n))
        {
            ChessBoard[row][col] = 'Q';
            NQueens(result, ChessBoard, n, col + 1, returnSize);
            ChessBoard[row][col] = '.';
        }
    }
}

char*** solveNQueens(int n, int* returnSize, int** returnColumnSizes) 
{
    char*** result = (char ***)malloc(1000 * sizeof(char **));
    char** ChessBoard = (char **)malloc(sizeof(char *) * n);

    for (int i = 0; i < n; i++)
    {
        ChessBoard[i] = (char *)malloc(n + 1);

        for (int j = 0; j < n; j++)
            ChessBoard[i][j] = '.';

        ChessBoard[i][n] = '\0';
    }

    *returnSize = 0;
    NQueens(result, ChessBoard, n, 0, returnSize);
    free(ChessBoard);
    
    *returnColumnSizes = (int *)malloc(sizeof(int) * (*returnSize));
    for (int i = 0; i < *returnSize; i++)
        (*returnColumnSizes)[i] = n;

    return result;
}
