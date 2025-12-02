int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	return (c);
}

/*int	main(void)
{
#include <stdio.h>

	printf("%c\n", ft_tolower('a'));
	printf("%c\n", ft_tolower('Z'));
	printf("%c\n", ft_tolower('3'));
}*/