/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:06:05 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/01 15:06:24 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*z;
	size_t			i;

	i = 0;
	z = (unsigned char *)s;
	while (i < n)
	{
		if (z[i] == (unsigned char)c)
			return ((void *)(z + i));
		i++;
	}
	return (NULL);
}
