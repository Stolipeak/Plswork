#include "libft.h"

void	*ft_memset(void *array, int val, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)array;
	i = 0;
	while (i < n)
	{
		p[i] = (unsigned char)val;
		i++;
	}
	return (array);
}

/*int	main(void)
{
	char	tab[10];

#include <stdio.h>

	ft_memset(tab, 'A', 3);
	tab[3] = '\0';
	printf("%s\n", tab);
}*/
