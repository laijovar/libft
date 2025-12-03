/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:48:47 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/29 18:08:19 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	str_start(const char *s1, char const *set);
static int	str_end(const char *s1, char const *set);

static int	str_start(const char *s1, char const *set)
{
	int		i;
	int		j;
	int		match;

	i = 0;
	match = 0;
	while (s1[i] != '\0')
	{
		j = 0;
		while (set[j] != '\0')
		{
			if (s1[i] == set[j])
				match = 1;
			j++;
		}
		if (match == 0)
			return (i);
		else
			match = 0;
		i++;
	}
	return (0);
}

static int	str_end(const char *s1, char const *set)
{
	int		i;
	int		j;
	int		match;

	i = ft_strlen((char *) s1) - 1;
	match = 0;
	while (i >= 0)
	{
		j = 0;
		while (set[j] != '\0')
		{
			if (s1[i] == set[j])
				match = 1;
			j++;
		}
		if (match == 0)
			return (i + 1);
		else
			match = 0;
		i--;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	int		slen;
	int		start;
	int		end;

	if (!s1)
		return (NULL);
	start = str_start(s1, set);
	end = str_end(s1, set);
	slen = end - start + 1;
	str = ft_calloc(slen, 1);
	if (!str)
		return (NULL);
	ft_strlcpy(str, (char *) &s1[start], slen);
	return (str);
}

/* int	main()
{
    char const	str1[] = "asddsafsThe Rock!asdfsdasdd";
	char const	str2[] = "fdsa";
	char	*str3;
	int		test;

	str3 = ft_strtrim(str1, str2);
	test = ft_strlen(str3);
    printf("Newly created string after trim: #%s# \n", str3);
    printf("Length : %d", test);
	free(str3);
	return (0);
} */