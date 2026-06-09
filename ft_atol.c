/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 22:17:42 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/04 18:11:47 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sign(char **str)
{
	int	sign;

	sign = 1;
	while ((**str == ' ') || (**str >= 9 && **str <= 13))
		str++;
	if ((**str == '-') || (**str == '+'))
	{
		if (**str == '-')
			sign = sign * (-1);
		(*str)++;
	}
	return (sign);
}

long	ft_atol(char *str)
{
	int		sign;
	long	num;
	long	prev_num;

	num = 0;
	if (str == NULL || str[0] == '\0')
		return (0);
	sign = get_sign(&str);
	while (*str >= '0' && *str <= '9')
	{
		prev_num = num;
		num = (num * 10) + (*str - '0');
		if (num / 10 != prev_num)
		{
			if (sign == 1)
				return (2147483648L);
			else
				return (-2147483649L);
		}
		str++;
	}
	return (num * sign);
}
