/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 16:19:01 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/06 21:41:11 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	c_syntax(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		i++;
		if (str[i] < '0' || str[i] > '9')
			return (0);
	}
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

static int	c_duplicates(t_node *a, int n)
{
	while (a != NULL)
	{
		if (a->value == n)
			return (1);
		else
			a = a->next;
	}
	return (0);
}

static void	free_split(char **split)
{
	int	i;

	i = 0;
	if (split == NULL)
		return ;
	while (split[i] != NULL)
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	starting_chef_helper(t_master *master, char **split, int *k)
{
	long	n;

	if (c_syntax(split[*k]) == 0)
	{
		free_split(split);
		if_any_error_in_stack_exit(master);
	}
	n = ft_atol(split[*k]);
	if (n > 2147483647 || n < -2147483648 || c_duplicates(master->a->top,
			(int)n))
	{
		free_split(split);
		if_any_error_in_stack_exit(master);
	}
	add_to_stack(master, master->a, (int)n);
	(*k)++;
}

void	starting_chef(t_master *master)
{
	int		i;
	int		k;
	char	**split;

	i = master->start_index;
	while (master->argv[i])
	{
		split = ft_split(master->argv[i], ' ');
		if (!split || !split[0])
		{
			if (split)
				free_split(split);
			if_any_error_in_stack_exit(master);
		}
		k = 0;
		while (split[k])
			starting_chef_helper(master, split, &k);
		free_split(split);
		i++;
	}
}
