/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helper.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 22:03:01 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:33:59 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_print_hex(unsigned int n, char *base)
{
	int	i;

	i = 0;
	if (n >= 16)
		i += ft_print_hex(n / 16, base);
	i += ft_print_char(base[n % 16]);
	return (i);
}

int	ft_ptr_hex(unsigned long n)
{
	int		i;
	char	*base;

	i = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		i += ft_ptr_hex(n / 16);
	i += ft_print_char(base[n % 16]);
	return (i);
}

int	ft_print_ptr(unsigned long p)
{
	int	i;

	i = 0;
	if (p == 0)
		return (write(1, "(nil)", 5));
	i += write(1, "0x", 2);
	i += ft_ptr_hex(p);
	return (i);
}
