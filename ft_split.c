#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	bool	inword;
	size_t	count;

	inword = false;
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == c)
			inword = 0;
		else if (inword == false)
		{
			inword = true;
			count++;
		}
		i++;
	}
	return (count);
}

static char	*parcours(char const *s, char c, size_t *i)
{
	size_t	start;

	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	return (ft_substr(s, start, *i - start));
}

static void	freeall(char **p, size_t lasti)
{
	size_t	i;

	i = 0;
	while (i < lasti)
	{
		free(p[i]);
		i++;
	}
	free(p);
}

char	**ft_split(char const *s, char c)
{
	char	**p;
	size_t	i;
	size_t	k;

	i = 0;
	k = 0;
	p = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (p == NULL)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			p[k++] = parcours(s, c, &i);
			if (p[k - 1] == NULL)
			{
				freeall(p, k - 1);
				return (NULL);
			}
		}
		else
			i++;
	}
	p[k] = NULL;
	return (p);
}
/*int	main(void)
{
	char **tab = ft_split(",,,Salut,,,les,,amis,,,", ',');

	for (int i = 0; tab[i]; i++)
		printf("[%s]\n", tab[i]);

	for (int i = 0; tab[i]; i++)
		free(tab[i]);
	free(tab);
}*/