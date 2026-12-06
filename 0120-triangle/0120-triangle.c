int     min(int num1, int num2)
{
    return (num1 < num2) ? num1 : num2;
}

int     minimumTotal(int** triangle, int triangleSize, int* triangleColSize) 
{
    int row = triangleSize - 2;
    while (row >= 0)
    {
        int col = 0;
        while (col < triangleColSize[row])
        {
            triangle[row][col] += min(triangle[row + 1][col], triangle[row + 1][col + 1]);
            col++;
        }
        row--;
    }
    return triangle[0][0];
}