/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:40:59 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 21:32:18 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	size_t			a;
	unsigned char	*dstn;
	unsigned char	*srcn;

	a = 0;
	dstn = (unsigned char *) dst;
	srcn = (unsigned char *) src;
	if (dstn == srcn || len == 0)
		return (dstn);
	if (dstn < srcn)
	{
		while (a < len)
		{
			dstn[a] = srcn[a];
			a++;
		}
	}
	else
	{
		a = len;
		while (a-- > 0)
			dstn[a] = srcn[a];
	}
	return (dstn);
}

/* int main()
{
	char	str1[50] = "Hello, good morning!";
	char	str2[50] = "Hello, not a really good morning!";

	printf("%s\n%s\n", str2, str1);
	ft_memmove(str1, str2, 15);
	printf("%s\n%s\n", str2, str1);
	return (0);
} */