/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helper2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 22:03:47 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/05 18:29:36 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_print_char(int c)
{
	return (write(1, &c, 1));
}

int	ft_print_str(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (write(1, "(null)", 6));
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	ft_print_nbr(int n)
{
	int	i;

	i = 0;
	if (n == -2147483648)
		return (write(1, "-2147483648", 11));
	if (n < 0)
	{
		i += write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
		i += ft_print_nbr(n / 10);
	i += ft_print_char((n % 10) + '0');
	return (i);
}

int	ft_print_unsigned(unsigned int n)
{
	int	i;

	i = 0;
	if (n > 9)
		i += ft_print_unsigned(n / 10);
	i += ft_print_char((n % 10) + '0');
	return (i);
}

int	ft_print_float(double n, int precision)
{
	int		len;
	long	long_number;
	double	fraction;
	int		i;

	len = 0;
	long_number = (long)n;
	len += ft_print_nbr(long_number);
	len += write(1, ".", 1);
	fraction = n - (double)long_number;
	i = 0;
	while (i < precision)
	{
		fraction *= 10;
		i++;
	}
	len += ft_print_unsigned((unsigned int)(fraction + 0.5));
	return (len);
}
