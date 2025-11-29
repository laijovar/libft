/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 19:43:02 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/27 13:47:41 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/* 
void	add_10(void *content)
{
	int	*val;

	val = (int *) content;
	*val += 10;
	printf("\nNew value is : %d", *val);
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
	ft_lstiter(lst, add_10);
	ft_lstclear(&lst, del_node);
	return (0);
}
 */