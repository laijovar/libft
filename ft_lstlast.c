/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 13:46:41 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 18:25:41 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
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

/* 
 [crash]: your lstlast does not work with basic input
 Test code:
        t_list *l = ((void*)0);
        t_list *expected;
        t_list *actual;
 
        expected = ((void*)0);
        actual = ft_lstlast(l);
        if (actual == expected)
                exit(TEST_SUCCESS);
        exit(TEST_FAILED);
*/