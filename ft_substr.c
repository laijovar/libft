/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:40:16 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 15:14:55 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	slen;
	char	*subs;

	if (!s)
		return (NULL);
	slen = ft_strlen((char *) s);
	if (start >= slen)
		return (ft_strdup(""));
	if (len > (slen - start))
		len = slen - start;
	subs = (char *) malloc(len + 1);
	if (!subs)
		return (NULL);
	i = 0;
	while (s[start + i] != '\0' && i < len)
	{
		subs[i] = s[start + i];
		i++;
	}
	subs[i] = '\0';
	return (subs);
}

/* int	main()
{
    char str1[] = "The quick brown fox jumps over a lazy dog!";
	char *str2;

	str2 = ft_substr(str1, 38, 9);
    printf("Newly created substring : %s", str2);
    free(str2);
	return (0);
} */