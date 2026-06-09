/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 15:45:30 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:40:57 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_the_min_index(t_stack *stack)
{
	int		min_value;
	int		min_position;
	int		current_position;
	t_node	*temp;

	if (stack == NULL || stack->top == NULL)
		return (-1);
	min_position = 0;
	current_position = 0;
	temp = stack->top;
	min_value = temp->value;
	while (temp != NULL)
	{
		if (temp->value < min_value)
		{
			min_value = temp->value;
			min_position = current_position;
		}
		temp = temp->next;
		current_position++;
	}
	return (min_position);
}

static void	push_min_to_b(t_master *master)
{
	int	min_pos;

	min_pos = find_the_min_index(master->a);
	while (min_pos != 0)
	{
		if (min_pos <= master->a->size / 2)
			ra(master);
		else
			rra(master);
		min_pos = find_the_min_index(master->a);
	}
	pb(master);
}

void	sort_five(t_master *master)
{
	if (!master->a || !master->a->top || is_sorted(master))
		return ;
	push_min_to_b(master);
	if (master->a->size > 3)
		push_min_to_b(master);
	sort_three(master);
	pa(master);
	pa(master);
}
