/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 13:05:22 by lvarghes          #+#    #+#             */
/*   Updated: 2025/11/28 21:33:11 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	num;
	int	sign;

	i = 0;
	num = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == 43)
		i++;
	else if (str[i] == 45)
	{
		sign = sign * -1;
		i++;
	}
	while (ft_isdigit(str[i]) == 1)
	{
		num = (num * 10) + (str[i] - '0');
		i++;
	}
	return (num * sign);
}
/* 
int main()
{
    int res_val;
    char inp_str[30] = "   	-23234.42abc";
    res_val = ft_atoi(inp_str);
    printf("Input String = %s\nResulting Integer = %d\n", inp_str, res_val);
    return 0;
} */