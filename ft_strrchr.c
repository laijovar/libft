/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:14:37 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/21 15:36:08 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*ref;

	i = 0;
	ref = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char) c)
			ref = ((char *) &s[i]);
		i++;
	}
	if ((char) c == '\0')
		ref = (char *) &s[i];
	return (ref);
}

/* int main()
{
    char src[] = "Hello! I am going to test this one";
    char *c = ft_strrchr(src, 'o');
    if (c)
        printf("Found character at: %s\n", c);
    else
        printf("Character not found.\n");
    return 0;
} */
