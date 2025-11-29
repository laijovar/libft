/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:53:02 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/24 15:48:03 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, sizeof(char));
}
/* 
int main()
{
	char	c;

	printf("Enter a character : ");
	scanf("%c", &c);
	ft_putchar_fd(c, 1);
	return (0);
}
 */