#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t	i;
	size_t	lensrc;
	size_t	lendst;

	lensrc = ft_strlen(src);
	lendst = ft_strlen(dst);
	i = 0;
	if (n <= lendst)
		return (n + lensrc);
	while (lendst + i < n - 1 && src[i])
	{
		dst[lendst + i] = src[i];
		i++;
	}
	dst[lendst + i] = '\0';
	return (lendst + lensrc);
}
/*int	main(void)
{
#include <stdio.h>

	char oe[12] = "Salut";
	size_t t = ft_strlcat(oe, "Monde", 7);
	printf("%s\n", oe);
	printf("%zu", t);
}*/