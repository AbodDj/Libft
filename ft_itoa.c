/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 22:01:40 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/06 08:00:18 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	digit(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
	{
		count++;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	num;
	int		dig;
	char	*p;

	num = n;
	dig = digit(num);
	p = (char *)malloc((dig + 1) * sizeof(char));
	if (!p)
		return (NULL);
	if (num < 0)
	{
		p[0] = '-';
		num *= -1;
	}
	p[dig] = '\0';
	if (num == 0)
		p[0] = '0';
	while (num > 0)
	{
		p[--dig] = ((num % 10) + '0');
		num /= 10;
	}
	return (p);
}
