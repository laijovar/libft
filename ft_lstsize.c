/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 12:28:37 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/26 13:46:03 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}
/* 
int main()
{
	t_list *lst = NULL;
	t_list *node1 = NULL;
	int		i;

	i = 10;
	node1 = ft_lstnew(&i);
	ft_lstadd_front(&lst, node1);
	printf("\nPrinting first node content: %d", *(int *)lst->content);
	i = ft_lstsize(lst);
	printf("\n Total number of nodes in the list : %d", i);
	free(node1);
	return (0);
}
 */