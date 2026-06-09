/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 17:03:10 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:37:05 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_master *master)
{
	int	min_pos;

	if (!master->a || !master->a->top || is_sorted(master))
		return ;
	while (master->a->size > 0)
	{
		min_pos = find_the_min_index(master->a);
		while (min_pos != 0)
		{
			if (min_pos <= master->a->size / 2)
			{
				ra(master);
				min_pos--;
			}
			else
			{
				rra(master);
				min_pos = (min_pos + 1) % master->a->size;
			}
		}
		pb(master);
	}
	while (master->b->size > 0)
		pa(master);
}
