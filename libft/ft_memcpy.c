/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:21:54 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 15:15:20 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t			a;
	unsigned char	*dstn;
	unsigned char	*srcn;

	a = 0;
	dstn = (unsigned char *) dst;
	srcn = (unsigned char *) src;
	while (a < n)
	{
		dstn[a] = srcn[a];
		a++;
	}
	return (dst);
}

// int main()
// {
// 	char	str1[50] = "Hello, good morning!";
// 	char	str2[50] = "Hello, not a really good morning!";

// 	printf("%s\n%s\n", str2, str1);
// 	ft_memcpy(str1, str2, 15);
// 	printf("%s\n%s\n", str2, str1);
// 	return (0);
// }