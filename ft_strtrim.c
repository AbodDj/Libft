#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*trim;
	size_t		i;
	size_t		j;

	i = 0;
	j = ft_strlen(s1);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (j > i && ft_strchr(set, s1[j - 1]))
		j--;
	return ((char *)ft_substr(s1, i, j - i));
}
/*int main ()
{
	char *x = "xzAbod Dajanixxxzzzzxzxzxzx";
	char *se = "xz";

	printf("%s",ft_strtrim(x,se));
}*/
