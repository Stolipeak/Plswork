#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t n)
{
	size_t	i;
	size_t	j;
	size_t	lenlittle;

	lenlittle = ft_strlen(little);
	i = 0;
	j = 0;
	if (lenlittle == 0)
		return ((char *)big);
	while (i < n && j < lenlittle && big[i])
	{
		if (big[i] == little[j])
		{
			i++;
			j++;
		}
		else
		{
			i = i - j + 1;
			j = 0;
		}
	}
	if (j == lenlittle)
		return ((char *)&big[i - j]);
	return (NULL);
}

/*int	main(void)
{
#include <stdio.h>

	printf("%s\n", ft_strnstr("aaalualu", "alu", 9));
	printf("%s\n", ft_strnstr("alalalu", "alu", 7));
	printf("%s\n", ft_strnstr("aaaalu", "alu", 6));
}*/