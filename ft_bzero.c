/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:01:59 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 20:00:52 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, size_t n)
{
	size_t	a;
	char	*ref;

	a = 0;
	ref = (char *) str;
	while (a < n)
	{
		ref[a] = '\0';
		a++;
	}
}
/* 
int main()
{
	char	str[50] = "Hello, good morning!";

	ft_bzero(str, 5);
	printf("%s\n Test", str);
	return (0);
} */