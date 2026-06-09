/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:54:48 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:40:13 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_i(t_master *master)
{
	int		max_index;
	t_node	*current;

	if (master->a == NULL || master->a->top == NULL)
		return (0);
	current = master->a->top;
	max_index = current->index;
	while (current != NULL)
	{
		if (current->index > max_index)
			max_index = current->index;
		current = current->next;
	}
	return (max_index);
}

static int	max_b(int max_index)
{
	int	max_bit;

	max_bit = 0;
	while (max_index != 0)
	{
		max_index = max_index / 2;
		max_bit = max_bit + 1;
	}
	return (max_bit);
}

void	sort_radix(t_master *master)
{
	int	i;
	int	j;
	int	size;
	int	max_bit;

	if (master->a == NULL || master->b == NULL || master->a->top == NULL
		|| master->a->size < 2 || is_sorted(master))
		return ;
	index_stack(master);
	max_bit = max_b(max_i(master));
	i = -1;
	size = master->a->size;
	while (++i < max_bit && is_sorted(master) != 1)
	{
		j = 0;
		while (j++ < size)
		{
			if (((master->a->top->index >> i) & 1) == 0)
				pb(master);
			else
				ra(master);
		}
		while (master->b->size > 0)
			pa(master);
	}
}
