/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldajan <aaldajan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 16:26:18 by aaldajan          #+#    #+#             */
/*   Updated: 2026/10/07 17:51:18 by aaldajan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
void ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

int main()
{

t_list *head;
t_list *a;
t_list *b;

a = ft_lstnew("old first");
head = a;
b = ft_lstnew("new first");
ft_lstadd_front(&head,b);
printf("%s",head->content);
}
