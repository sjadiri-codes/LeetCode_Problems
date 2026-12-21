#include <stdlib.h>
#include <limits.h>

size_t	ft_power(size_t exp)
{
	size_t	result;

	result = 1;
	while (exp)
	{
		result *= 10;
		exp--;
	}
	return (result);
}

size_t	count_digits(size_t n)
{
	size_t	len;

	len = 1;
	while (n >= 10)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(size_t n)
{
	char	*str;
	size_t	len;

	len = count_digits(n);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	while (len > 0)
	{
		str[--len] = (n % 10) + '0';
		n /= 10;
	}
	return (str);
}

size_t	ft_atoi(const char *nptr)
{
	int		i;
	size_t	n;

	i = 0;
	n = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		n = n * 10 + (nptr[i++] - '0');
	}
	return (n);
}

int	is_palindrom(size_t nbr)
{
	size_t	rev;
	size_t	tmp;

	rev = 0;
	tmp = nbr;
	while (tmp)
	{
		rev = rev * 10 + (tmp % 10);
		tmp = tmp / 10;
	}
	if (rev == nbr)
		return (1);
	return (0);
}

size_t	make_palindrome(size_t prefix, int is_odd)
{
	size_t	result;
	size_t	tmp;

	result = prefix;
	tmp = prefix;
	if (is_odd)
		tmp /= 10;
	while (tmp)
	{
		result = result * 10 + (tmp % 10);
		tmp /= 10;
	}
	return (result);
}

size_t	get_prefix(char *n)
{
	size_t	half;
	size_t	i;
	size_t	prefix;

	i = 0;
	while (n[i])
		i++;
	half = (i + 1) / 2;
	i = 0;
	prefix = 0;
	while (i < half)
	{
		prefix = prefix * 10 + (n[i] - '0');
		i++;
	}
	return (prefix);
}

char* nearestPalindromic(char* n) 
{
	size_t	nbr;
	size_t	right;
	size_t	left;
	size_t	prefix;
	int		is_odd;
	size_t	min_palindrome;
	size_t	big_palindrome;
	size_t	len;

	nbr = ft_atoi(n);
    if (nbr < 10)
        return (ft_itoa(nbr - 1));
	prefix = get_prefix(n);
	len = count_digits(nbr);
	is_odd = len % 2;
	size_t	tmp = prefix;
	while ((min_palindrome = make_palindrome(tmp, is_odd)) >= nbr)
		tmp--;
	tmp = prefix;
	while ((big_palindrome = make_palindrome(tmp, is_odd)) <= nbr)
		tmp++;

	size_t lower = ft_power(len - 1) - 1;
	size_t upper = ft_power(len) + 1;
	if (lower > min_palindrome)
		min_palindrome = lower;
	if (upper < big_palindrome)
		big_palindrome = upper;
	
	right = big_palindrome - nbr;
	left = nbr - min_palindrome;
	if (left <= right)
		return (ft_itoa(nbr - left));
	return (ft_itoa(nbr + right));
}