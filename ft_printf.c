/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 22:00:52 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:34:25 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_format_check(va_list args, char f)
{
	int	count;

	count = 0;
	if (f == 'c')
		count += ft_print_char(va_arg(args, int));
	else if (f == 's')
		count += ft_print_str(va_arg(args, char *));
	else if (f == 'p')
		count += ft_print_ptr(va_arg(args, unsigned long));
	else if (f == 'd' || f == 'i')
		count += ft_print_nbr(va_arg(args, int));
	else if (f == 'u')
		count += ft_print_unsigned(va_arg(args, unsigned int));
	else if (f == 'x')
		count += ft_print_hex(va_arg(args, unsigned int), "0123456789abcdef");
	else if (f == 'X')
		count += ft_print_hex(va_arg(args, unsigned int), "0123456789ABCDEF");
	else if (f == '%')
		count += write(1, "%", 1);
	else if (f == 'f')
		ft_print_float(va_arg(args, double), 2);
	else
		return (-1);
	return (count);
}

static int	option(char c)
{
	const char	*check;

	check = "cspdiuxXf%";
	while (*check)
	{
		if (*check == c)
			return (0);
		check++;
	}
	return (1);
}

int	ft_printf(const char *f, ...)
{
	va_list	args;
	int		count;

	if (!f)
		return (-1);
	count = 0;
	va_start(args, f);
	while (*f)
	{
		if (*f == '%' && *(f + 1))
		{
			f++;
			if (option(*f))
				return (va_end(args), -1);
			count += ft_format_check(args, *f);
			f++;
		}
		else
		{
			count += write(1, f, 1);
			f++;
		}
	}
	va_end(args);
	return (count);
}
