/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 17:07:47 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/26 19:42:43 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		next = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = next;
	}
}
/* 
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
	*j = i;
	node = ft_lstnew(j);
	ft_lstadd_front(lst, node);
	printf("\nAdded: %d", *(int *)node->content);
}

int main()
{
	t_list *lst = NULL;

	push(&lst, 10);
	push(&lst, 8);
	push(&lst, 2);
	push(&lst, 16);
	push(&lst, 21);

	ft_lstclear(&lst, del_node);
	return (0);
}
 */