/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:23:11 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/23 17:55:41 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1len;
	size_t	s2len;
	size_t	i;
	char	*str;

	s1len = ft_strlen((char *) s1);
	s2len = ft_strlen((char *) s2);
	i = 0;
	str = (char *) malloc(s1len + s2len + 1);
	if (!str)
		return (NULL);
	while (i < s1len)
	{
		str[i] = s1[i];
		i++;
	}
	i = 0;
	while (i < s2len)
	{
		str[i + s1len] = s2[i];
		i++;
	}
	str[i + s1len] = '\0';
	return (str);
}

/* int	main()
{
    char const	str1[] = "The quick brown fox jumps";
	char const	str2[] = " over a lazy dog!";
	char	*str3;

	str3 = ft_strjoin(str1, str2);
    printf("Newly created substring : %s", str3);
    free(str3);
	return (0);
} */