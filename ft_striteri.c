#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/*void	f_mix(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = (char)ft_toupper(*c);
}

int	main(void)
{
	char	s[] = "bonjour";

	ft_striteri(s, f_mix);
	printf("%s\n", s);
}*/
