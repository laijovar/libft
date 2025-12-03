/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:21:54 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 18:04:27 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t			a;
	unsigned char	*dstn;
	unsigned char	*srcn;

	a = 0;
	if (n == 0 || (!dst && !src))
		return (dst);
	dstn = (unsigned char *) dst;
	srcn = (unsigned char *) src;
	while (a < n)
	{
		dstn[a] = srcn[a];
		a++;
	}
	return (dst);
}
/* 
int main()
{
	char	str1[50] = "Hello, good morning!";
	char	str2[50] = "Hello, not a really good morning!";
	char	str3[50] = "Hello, good morning!";
	char	str4[50] = "Hello, not a really good morning!";
	char	*str5;
	char	*str6;

	printf("%s\n%s\n", str2, str1);
	ft_memcpy(str1, str2, 15);
	memcpy(str3, str4, 15);
	printf("%s\n%s\n", str2, str1);
	printf("%s\n%s\n", str3, str4);
	str5 = ft_memcpy(((void*)0), ((void*)0), 3);
	str6 = memcpy(((void*)0), ((void*)0), 3);
	printf("%s\n%s\n", str5, str6);
	return (0);
}
 */