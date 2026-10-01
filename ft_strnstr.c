/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:29:46 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/01 15:30:29 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*tmplit;
	char	*tmpbig;

	i = 0;
	j = 0;
	tmplit = (char *)little;
	tmpbig = (char *)big;
	if (tmplit[0] == '\0')
		return (tmpbig);
	while (i < len && tmpbig[i] != '\0')
	{
		j = 0;
		while (tmplit[j] == tmpbig[i + j] && (i + j) < len && tmplit[j] != '\0')
		{
			j++;
		}
		if (tmplit[j] == '\0')
			return (&tmpbig[i]);
		i++;
	}
	return (NULL);
}
/*int main ()
{
	char *big = "Abod Dajani is in 42";
	char *little = "2";
	printf("%s",ft_strnstr(big,little,5));
}*/
