/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 17:34:06 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/14 15:54:24 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*#include <stdio.h>
void del (void *c)
{
	free(c);
}
int main ()
{
	t_list *a = ft_lstnew("AA");
	t_list *b = ft_lstnew(ft_strdup("BB"));
	a->next = b;
	ft_lstdelone(b,del);
	printf("%s",(char *)a->next);
}*/
