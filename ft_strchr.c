#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	return (NULL);
}

/*int	main(void)
{
	char	*s;

#include <stdio.h>

	s = "Bonjour";
	printf("%s\n", ft_strchr(s, 'B'));  // Bonjour
	printf("%s\n", ft_strchr(s, 'j'));  // jour
	printf("%s\n", ft_strchr(s, 'r'));  // r
	printf("%p\n", ft_strchr(s, 'z'));  // NULL
	printf("%s\n", ft_strchr(s, '\0')); // "" (chaine vide)
}*/