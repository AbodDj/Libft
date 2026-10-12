/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 14:54:51 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/12 18:44:36 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*dup;
	size_t		len;
	size_t		i;

	i = 0;
	len = ft_strlen(src);
	dup = (char *)malloc(len + 1);
	if (dup == NULL)
		return (NULL);
	while (i < len)
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
/*int main()
{
	char *c = "Abodiweweowqiweoruwioetueroitureotueroit";
	printf("%s",ft_strdup(c));
	printf("\n%s",strdup(c));

}*/
