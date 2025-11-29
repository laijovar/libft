/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 15:13:09 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/22 17:35:01 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**split_words(char const *s, char c, char **strs);

static int	word_counter(char const *s, char c);

char	**ft_split(char const *s, char c)
{
	size_t	wcount;
	char	**strs;

	if (!s)
		return (NULL);
	wcount = word_counter(s, c);
	strs = ft_calloc((wcount + 1), sizeof(char *));
	strs = split_words(s, c, strs);
	return (strs);
}

static int	word_counter(char const *s, char c)
{
	int	wcount;
	int	i;
	int	split;

	i = 0;
	split = 0;
	wcount = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && split == 0)
		{
			split = 1;
			wcount++;
		}
		if (s[i] == c)
			split = 0;
		i++;
	}
	return (wcount);
}

static char	**split_words(char const *s, char c, char **strs)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && s[i] != '\0')
		{
			j = 0;
			while (s[i + j] != c && s[i + j] != '\0')
				j++;
			strs[k] = ft_calloc((j + 1), sizeof(char));
			ft_strlcpy(strs[k], (char *) &s[i], j + 1);
			i = i + j;
			k++;
		}
		if (s[i] == c)
			i++;
	}
	strs[k] = NULL;
	return (strs);
}
/* 
int	main()
{
    char const	str1[] = "Whatever I do, keeps ending up a failure!";
	char c = 'e';
	char	**str2;
	int		i;

	str2 = ft_split(str1, c);
	i = 0;
    printf("Newly created strings after split: \n");
	while (str2[i] != NULL)
	{
		printf("#%s# \n", str2[i]);
		free (str2[i]);
		i++;
	}
	free(str2);
	return (0);
} */