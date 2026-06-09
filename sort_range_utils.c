/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_range_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 17:56:51 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:38:58 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	to_b(t_master *master, int range)
{
	int	i;

	i = 0;
	while (master->a->size > 0)
	{
		if (master->a->top->index <= i)
		{
			pb(master);
			i++;
		}
		else if (master->a->top->index <= i + range)
		{
			pb(master);
			rb(master);
			i++;
		}
		else
			ra(master);
	}
}

void	to_a(t_master *master)
{
	int	pos;

	while (master->b->size > 0)
	{
		pos = max_position(master);
		if (pos <= master->b->size / 2)
		{
			while (pos-- > 0)
				rb(master);
		}
		else
		{
			pos = master->b->size - pos;
			while (pos-- > 0)
				rrb(master);
		}
		pa(master);
	}
}
