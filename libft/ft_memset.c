/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:38:14 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 21:53:20 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	size_t			a;
	unsigned char	*ref;

	a = 0;
	ref = (unsigned char *) str;
	while (a < n)
	{
		ref[a] = (unsigned char) c;
		a++;
	}
	return (str);
}
/* 
int main()
{
	char	str[50] = "Hello, good morning!";

	ft_memset(str, '#', 5);
	printf("%s\n", str);
	memset(str, '%', 5);
	printf("%s\n", str);
	return (0);
} */