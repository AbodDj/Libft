#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

char	**ft_split(char const *s, char c);

int	main(void)
{
	char	**tab;
	char	*str = ",,Hello,,42,Amman,,Common,Core,,,";
	char	sep = ',';
	int		i;

	printf("Original string: \"%s\"\n", str);
	printf("Delimiter: '%c'\n\n", sep);

	tab = ft_split(str, sep);
	if (!tab)
	{
		printf("Allocation failed!\n");
		return (1);
	}

	// طباعة النتائج
	i = 0;
	while (tab[i] != NULL)
	{
		printf("tab[%d] = \"%s\"\n", i, tab[i]);
		i++;
	}
	i = 0;
	while (tab[i] != NULL)
	{
		free(tab[i]);
		i++;
	}
	free(tab);

	return (0);
}
