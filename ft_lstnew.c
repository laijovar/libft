/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 20:07:20 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 20:59:51 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*n1;

	n1 = (t_list *)malloc(sizeof(t_list));
	if (!n1)
		return (NULL);
	n1->content = content;
	n1->next = NULL;
	return (n1);
}

/* int main()
{
	t_list *node1 = NULL;
	int		i;

	i = 10;
	node1 = ft_lstnew(&i);
	printf("\nPrinting new node content: %d", *(int *)node1->content);
	free(node1);
	return (0);
}
 */