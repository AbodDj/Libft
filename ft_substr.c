#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char		*sub;
	size_t		i;

	i = 0;
	if (!s)
		return (NULL);
	sub = (char *)(malloc((len + 1) * sizeof(char)));
	if (!sub)
		return (NULL);
	while (i < len && s[start] != '\0')
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
/*int main()
{
	char *c = "Abod";

	char *x = ft_substr(c,6,6);
	printf("%s\n",x);
}*/
