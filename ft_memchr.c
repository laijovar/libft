/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 18:27:23 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 20:01:49 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;
	unsigned char	ch;

	i = 0;
	str = (unsigned char *) s;
	ch = (unsigned char) c;
	while (i < n)
	{
		if (str[i] == ch)
			return ((void *) &str[i]);
		i++;
	}
	return (NULL);
}

// int main()
// {
//     int arr[] = {10, 20, 30, 40, 50};
//     size_t size = sizeof(arr);
//     int target = 30;

//     unsigned char *result = ft_memchr(arr, target, size);
//     if (result)
//     {
//         printf("Found byte: %s\n", result);
//     }
//     else
//     {
//         printf("Byte not found.\n");
//     }
//     return 0;
// }