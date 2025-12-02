#include "libft.h"

static char	*strrev(char *s)
{
	size_t	i;
	size_t	len;
	char	tmp;

	i = 0;
	len = ft_strlen(s);
	while (i < (len / 2))
	{
		tmp = s[i];
		s[i] = s[len - 1 - i];
		s[len - 1 - i] = tmp;
		i++;
	}
	return (s);
}

static int	count_numb(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count++;
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	size_t	i;
	char	*p;
	size_t	len;
	long	nb;

	i = 0;
	nb = n;
	len = count_numb(nb);
	p = malloc((len + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	if (nb < 0)
		nb = -nb;
	if (nb == 0)
		p[i++] = '0';
	while (nb > 0)
	{
		p[i++] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if (n < 0)
		p[i++] = '-';
	p[i] = '\0';
	strrev(p);
	return (p);
}