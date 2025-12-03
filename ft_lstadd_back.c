/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 14:35:16 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 20:56:37 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	temp = ft_lstlast(*lst);
	if (!temp)
		*lst = new;
	else
		temp->next = new;
}
/* 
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
	printf("\n Last Node in the list : %d", *(int *)node1->content);
	// free(node1);
	// free(noden);
	return (0);
} 
 */