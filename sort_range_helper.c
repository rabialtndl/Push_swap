/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_range_helper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 06:18:28 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 16:47:36 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_master *master)
{
	int		count;
	t_node	*current;
	t_node	*control;

	current = master->a->top;
	while (current != NULL)
	{
		control = master->a->top;
		count = 0;
		while (control != NULL)
		{
			if (current->value > control->value)
				count++;
			control = control->next;
		}
		current->index = count;
		current = current->next;
	}
}

int	range_size(int size)
{
	int	range;

	range = 1;
	while (range * range < size)
	{
		range++;
	}
	return (range);
}

int	max_position(t_master *master)
{
	int		max_i;
	int		pos;
	int		max_pos;
	t_node	*current;

	current = master->b->top;
	max_i = current->index;
	pos = 0;
	max_pos = 0;
	while (current != NULL)
	{
		if (current->index > max_i)
		{
			max_i = current->index;
			max_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (max_pos);
}
