#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*t;
	t_list	*node;
	void	*con;

	if (!f || !del)
		return (NULL);
	t = NULL;
	while (lst)
	{
		con = f(lst->content);
		node = ft_lstnew(con);
		if (!node)
		{
			del(con);
			ft_lstclear(&t, del);
			return (NULL);
		}
		ft_lstadd_back(&t,node);
		lst = lst->next;
	}
	return (t);
}
