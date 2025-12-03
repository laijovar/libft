/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:41:40 by lvarghes          #+#    #+#             */
/*   Updated: 2025/12/02 15:55:07 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*add_new(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	void	*new_content;
	t_list	*new_node;

	new_content = f(lst->content);
	if (!new_content)
		return (NULL);
	new_node = ft_lstnew(new_content);
	if (!new_node)
	{
		del(new_content);
		return (NULL);
	}
	return (new_node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_node;
	t_list	*new_list;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_node = add_new(lst, f, del);
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/* 
void	*add_10(void *content)
{
	int	*val;
	int	*newVal;

	val = (int *) content;
	newVal = malloc(sizeof(int));
	if (!newVal)
		return (NULL);
	*newVal = 10 + *val;
	printf("\nNew value is : %d", *newVal);
	return (newVal);
}

void	del_node(void *content)
{
	printf("\nThe passed content is : %d", *(int *)content);
	free(content);
}

void	push(t_list **lst, int i)
{
	int	*j;
	t_list	*node;

	j = malloc(sizeof(int));
	if (!j)
		return ;
	*j = i;
	node = ft_lstnew(j);
	ft_lstadd_front(lst, node);
	printf("\nAdded: %d", *(int *)node->content);
}

int main()
{
	t_list *lst = NULL;
	t_list *newlst;

	push(&lst, 10);
	push(&lst, 8);
	push(&lst, 2);
	push(&lst, 16);
	push(&lst, 21);
	newlst = ft_lstmap(lst, add_10, del_node);
	ft_lstclear(&lst, del_node);
	ft_lstclear(&newlst, del_node);
	return (0);
} */