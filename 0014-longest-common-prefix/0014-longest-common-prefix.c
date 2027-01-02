char* longestCommonPrefix(char** strs, int strsSize)
{
    int i = 0;
    while (strs[0][i])
    {
        int w = 1;
        while (w < strsSize)
        {
            if (strs[w][i] != strs[0][i] || strs[w][i] == '\0')
            {
                strs[0][i] = '\0';
                return strs[0];
            }
            w++;
        }
        i++;
    }
    return (strs[0]);
}