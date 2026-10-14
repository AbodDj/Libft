/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 18:45:58 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/14 15:41:21 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!(*lst))
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
#include <stdio.h>
int main (){
	t_list	*a;
	t_list	*b;
	t_list	*head;
	a = ft_lstnew("AA");
	b = ft_lstnew("BB");
	head = a;
	ft_lstadd_back(&head,b);
	printf("%s",(char *)a->next->content);
}
*/
