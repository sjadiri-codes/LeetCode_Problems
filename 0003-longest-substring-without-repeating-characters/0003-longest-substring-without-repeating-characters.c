int lengthOfLongestSubstring(char* s) 
{
    int LongestLength = 0;
    int counter = 0;
    int start = 0;
    int seen[256] = {0};
    
    int i = 0;
    while (s[i] != '\0')
    {
        while (seen[(unsigned char)s[i]] > 0)
        {
            seen[(unsigned char)s[start]]--;
            start++;
            counter--;
        }
        counter++;
        seen[(unsigned char)s[i]]++;
        if (counter > LongestLength)
            LongestLength = counter;
        i++;
    }
    return LongestLength;
}