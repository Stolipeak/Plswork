#include "libft.h"

void	ft_bzero(void *array, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)array;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}

/*int	main(void)
{
#include <stdio.h>

	char tab[10] = "bonjour";

	ft_bzero(tab, 3);
	printf("%s\n", tab);
	printf("%s\n", tab + 3);
}*/