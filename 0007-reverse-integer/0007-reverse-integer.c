#include <limits.h>

int reverse(int x)
{
    int		is_neg;
	int	    rev;

    is_neg = 0;
    if (x == -2147483648)
        return (0);
    if (x < 0)
    {
        is_neg = 1;
        x = x * -1;
	}
	rev = 0;
	while (x)
	{
        if (rev > INT_MAX / 10)
            return (0);
		rev = rev * 10 + (x % 10);
		x = x / 10;
	}
	if (is_neg)
        return (-rev);
    return (rev);
}