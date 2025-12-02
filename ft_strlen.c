#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

/*int	main(void)
{
#include <stdio.h>

	char oe[5] = "hello";

	printf("%zu", ft_strlen(oe));
}*/