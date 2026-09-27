/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 18:35:19 by aaldajan          #+#    #+#             */
/*   Updated: 2026/09/27 18:51:57 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void 	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*z;
	size_t i		i;

	z = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		z[i] = (unsigned char *)c;
		i++;
	}
	return (z);
}
