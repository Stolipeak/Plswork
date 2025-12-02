int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

/*int	main(void)
{
#include <stdio.h>

	printf("%c\n", ft_toupper('a'));
	printf("%c\n", ft_toupper('Z'));
	printf("%c\n", ft_toupper('3'));
}*/