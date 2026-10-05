#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char		*j;
	size_t		total;
	size_t		i;

	i = 0;
	total = ft_strlen(s1) + ft_strlen(s2);
	j = (char *)malloc((total +1) * (sizeof)(char));
	if (!j)
		return (NULL);
	total = 0;
	while (s1[total] != '\0')
	{
		j[total] = s1[total];
		total++;
	}
	while (s2[i] != '\0')
	{
		j[total + i] = s2[i];
		i++;
	}
	j[total + i] = '\0';
}
