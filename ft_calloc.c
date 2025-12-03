/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 13:46:20 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 20:00:58 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*temp;
	size_t			i;

	temp = (unsigned char *) malloc (count * size);
	i = 0;
	if (!temp)
		return (NULL);
	while (i < (count * size))
	{
		temp[i] = 0;
		i++;
	}
	return (temp);
}
/*
int main()
{
    int* allocated_with_ftcalloc = ft_calloc(5, sizeof(int));
    printf("Values of allocated_with_ftcalloc: ");
    for (size_t i = 0; i < 5; ++i) {
        printf("%d ", allocated_with_ftcalloc[i]);
    }
    putchar('\n');
    free(allocated_with_ftcalloc);
	return (0);
} */