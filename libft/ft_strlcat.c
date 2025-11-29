/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 13:51:48 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 15:13:02 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	slen;
	size_t	dlen;
	size_t	i;

	slen = ft_strlen(src);
	dlen = ft_strlen(dst);
	if (size <= dlen)
		return (slen + size);
	i = 0;
	while (src[i] && ((dlen + i) < (size -1)))
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (slen + dlen);
}
/* 
int	main(void)
{
	char	src[] = "Hello!";
	char	dst[8] = "Test ";
	int	len;
	len = ft_strlcat(dst, src, sizeof(dst));
	printf("dst : %s\nlen : %d\n", dst, len);
	return (0);
} */