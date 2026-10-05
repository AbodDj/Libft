#include "libft.h"

static int count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (*s)
	{
		if (*s != c && !i)
		{
			i = 1;
			count++;
		}
		else if (*s == c)
			i = 0;
		s++;	
	}
	return (count);
}
static char	**free_array(char **arr, size_t i)
{
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free(arr);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char 	**p;
	size_t	i;
	size_t	start;
	size_t	end;

	if(!s)
		return (NULL);
	p = (char **)malloc(sizeof(char *) * (count_words(s, c) +1));
	if (!p)
		return (NULL);
	i = 0;
	end = 0;
	while (s[end])
	{
		if (s[end] != c)
		{
			start = end;
			while (s[end] && s[end] != c)
				end++;
			p[i] = ft_substr(s, start, end - start);
			if (!p)
				return (free_array(p,i));
			i++;
		}
		else
			end++;
	}
	p[i] = NULL;
	return (p);
}
