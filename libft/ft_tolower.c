/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:54:07 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 20:02:56 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}
/* 
int	main()
{
	char c;
	printf("Enter a character : ");
	scanf("%c", &c);
	c = ft_tolower(c);
	printf("\nThe entered character : %c \n", c);
	return (0);
} */