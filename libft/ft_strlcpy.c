/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 18:46:59 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 18:17:56 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	slen;

	slen = ft_strlen(src);
	if (size > (slen + 1))
	{
		ft_memcpy(dst, src, (slen + 1));
	}
	else if (size != 0)
	{
		ft_memcpy(dst, src, (size - 1));
		dst[size - 1] = '\0';
	}
	return (slen);
}
/* 
int	main(void)
{
	char	src[] = "Hello!";
	char	dst[2];
	char	mst[5];
	int	len;

	len = ft_strlcpy(dst, src, sizeof(dst));
	printf("dst : %s\nlen : %d\n", dst, len);
	len = ft_strlcpy(mst, "Just an odd case", 0);
	printf("mst : %s\nlen : %d\n", mst, len);
	return (0);
}
 */