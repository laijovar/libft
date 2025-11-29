/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:41:27 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/26 17:07:08 by lvarghes         ###   ########.fr       */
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
/* 
void	del_node(void *content)
{
	printf("There is nothing to free as the variable is in Stack.");
	printf("\nThe passed content is : %d", *(int *)content);
}

int main()
{
	t_list *lst = NULL;
	t_list *node1 = NULL;
	t_list *noden = NULL;
	int		i;
	int		j;

	i = 10;
	node1 = ft_lstnew(&i);
	ft_lstadd_front(&lst, node1);
	printf("\nPrinting first node content: %d", *(int *)lst->content);
	j = 20;
	noden = ft_lstnew(&j);
	ft_lstadd_back(&lst, noden);
	node1 = ft_lstlast(lst);
	printf("\n The last of node in the list : %d", *(int *)node1->content);

	ft_lstdelone(node1, del_node);
	// free(node1);
	// free(noden);
	return (0);
}
 */