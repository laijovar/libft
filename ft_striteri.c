/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 17:24:04 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/23 17:51:21 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f) (unsigned int, char*))
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/* static void	alternate_case(unsigned int i, char *c)
{
	if (i % 2 == 0)
		if (*c >= 'a' && *c <= 'z')
			*c = *c - 32;
}

int	main(void)
{
	char str1[] = "Why can't it just work?";

	printf("\nGiven string Str1 : %s", str1);
	ft_striteri(str1, alternate_case);
	printf("\nString after function : %s", str1);
	return (0);
} */