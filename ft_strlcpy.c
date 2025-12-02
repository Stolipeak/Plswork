#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t n)
{
	size_t	i;
	size_t	lensrc;

	lensrc = ft_strlen(src);
	i = 0;
	if (n == 0)
		return (lensrc);
	while (i < n - 1 && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (lensrc);
}

/*int	main(void)
{
#include <stdio.h>

	char dest[5];
	printf("%zu\n", ft_strlcpy(dest, "bonjour", 4));
	printf("%s", dest);
}*/