/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 12:29:15 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 20:01:10 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	if ((c >= '0' && c <= '9'))
		return (1);
	return (0);
}

/* int	main()
{
	char	a;

	printf("Enter the character : ");
	scanf("%c", &a);
	printf("\nResult : %d", ft_isalnum(a));
	return (0);
} */