/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 14:56:54 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 18:15:38 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	j;
	char	*str;

	if (!s || !f)
		return (NULL);
	i = 0;
	j = ft_strlen((char *)s);
	str = malloc((j + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (i < j)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}

/* 
char	alternate_case(unsigned int i, char c)
{
	if (i % 2 == 0)
		if (c >= 'a' && c <= 'z')
			return (c - 32);
	return (c);
}

int	main(void)
{
	char *str1 = "Why can't it just work?";
	char *str2;

	printf("\nGiven string Str1 : %s", str1);
	str2 = ft_strmapi(str1, alternate_case);
	printf("\nNewly created Str2 : %s", str2);
    free(str2);
	return (0);
}
 */

/* 
 [crash]: you did not protect your malloc return
 Test code:
        char *b = "override this !";
 
        char *newstr = ft_strmapi(b, f_strmapi);
        if (newstr == ((void*)0))
                exit(TEST_SUCCESS);
        exit(TEST_FAILED);
*/