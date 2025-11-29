/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:20:09 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 15:44:37 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	int		i;
	int		len;
	char	*temp;

	if (!s1)
		return (NULL);
	len = ft_strlen((char *) s1);
	i = 0;
	temp = (char *) malloc (len + 1);
	if (!temp)
		return (NULL);
	while (i < len)
	{
		temp[i] = s1[i];
		i++;
	}
	temp[len] = '\0';
	return (temp);
}

/* int main()
{
    char str1[] = "The quick brown fox jumps over a lazy dog!";
	char *str2;

	str2 = ft_strdup(str1);
    printf("Newly created String 2: %s", str2);
    free(str2);
	return (0);
} */