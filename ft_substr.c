#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*p;
	size_t	slen;
	size_t	lencopy;

	i = 0;
	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	if (len > slen - start)
		lencopy = slen - start;
	else
		lencopy = len;
	p = malloc((lencopy + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	while (i < lencopy)
	{
		p[i] = s[start];
		i++;
		start++;
	}
	p[i] = '\0';
	return (p);
}

/*int	main(void)
{
	char oe[] = "Salut Monde!";
	char *po = ft_substr(oe, 6, 6);
	printf("%s", po);
}*/