#include "libft.h"

void	*ft_memchr(const void *tab, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *)tab;
	while (i < n)
	{
		if ((unsigned char)c == p[i])
			return ((void *)&p[i]);
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	int tab[7] = {-49, 49, 1, -1, 0, -2, 2};

#include <stdio.h>

	printf("%s", (char *)ft_memchr(tab, -1, 7));
}*/