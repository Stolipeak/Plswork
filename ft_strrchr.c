#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int		i;
	char	*occu;

	i = 0;
	occu = NULL;
	while (str[i])
	{
		if (str[i] == (char)c)
			occu = (char *)&str[i];
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	if (occu != NULL)
		return (occu);
	return (NULL);
}

/*int	main(void)
{
	char *s;

#include <stdio.h>

	s = "BoBjoBr";
	printf("%p\n", ft_strrchr(s, '1'));
}*/