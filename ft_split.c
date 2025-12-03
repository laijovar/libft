/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 15:13:09 by lvarghes          #+#    #+#             */
/*   Updated: 2025/12/02 15:10:42 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	split_words(char const *s, char c, char **strs);

static int	word_counter(char const *s, char c);

static void	free_str(char **strs, int k);

char	**ft_split(char const *s, char c)
{
	size_t	wcount;
	char	**strs;
	int		check_err;

	if (!s)
		return (NULL);
	wcount = word_counter(s, c);
	strs = malloc((wcount + 1) * sizeof(char *));
	if (!strs)
		return (NULL);
	check_err = split_words(s, c, strs);
	if (check_err == 0)
		return (NULL);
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
	while (i < ft_strlen(s))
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

static int	split_words(char const *s, char c, char **strs)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (i < ft_strlen(s))
	{
		if (s[i] != c)
		{
			j = 0;
			while ((s[i + j] != c) && ((i + j) < ft_strlen(s)))
				j++;
			strs[k] = malloc((j + 1) * sizeof(char));
			if (!strs[k])
				return (free_str(strs, k), 0);
			ft_strlcpy(strs[k], s + i, j + 1);
			i = i + j;
			k++;
		}
		else
			i++;
	}
	strs[k] = NULL;
	return (1);
}

static void	free_str(char **strs, int k)
{
	while (k--)
	{
		free(strs[k]);
	}
	free(strs);
}
/* 
int	main()
{
    char const	str1[] = "Just-trying-all-edge-cases incase-you-missed-it!";
	char c = '-';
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
}
 */