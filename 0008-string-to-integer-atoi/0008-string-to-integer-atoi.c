#include <limits.h>

int myAtoi(char* nptr)
{
	int		i;
	int		sign;
	long	n;

	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i++] == '-')
			sign = -1;
	}
	n = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
        n = n * 10 + (nptr[i++] - '0');
        if (sign == 1 && n > INT_MAX)
            return (INT_MAX);
        if (sign == -1 && (-n) < INT_MIN)
            return (INT_MIN);
    }
	return (n * sign);
}