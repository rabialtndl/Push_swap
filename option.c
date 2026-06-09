/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbiber <fbiber@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 09:50:00 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/06 11:42:18 by fbiber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

t_algorithm	is_option(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (ALGO_SIMPLE);
	if (!ft_strcmp(arg, "--medium"))
		return (ALGO_MEDIUM);
	if (!ft_strcmp(arg, "--complex"))
		return (ALGO_COMPLEX);
	if (!ft_strcmp(arg, "--adaptive"))
		return (ALGO_ADAPTIVE);
	return (ALGO_INVALID);
}

int	is_bench(char *arg)
{
	if (!ft_strcmp(arg, "--bench"))
		return (1);
	return (0);
}
