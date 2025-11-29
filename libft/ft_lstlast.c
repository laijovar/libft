/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 13:46:41 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/26 17:05:26 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}
/* 
int main()
{
	t_list *lst = NULL;
	t_list *node1 = NULL;
	t_list *noden = NULL;
	int		i;

	i = 10;
	node1 = ft_lstnew(&i);
	ft_lstadd_front(&lst, node1);
	printf("\nPrinting first node content: %d", *(int *)lst->content);
	i = 20;
	node1 = ft_lstnew(&i);
	ft_lstadd_front(&lst, node1);
	noden = ft_lstlast(lst);
	printf("\n Last node in the list : %d", *(int *)noden->content);
	free(node1);
	free(noden);
	return (0);
} */