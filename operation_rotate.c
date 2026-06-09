/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:20:37 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:34:46 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack *stack)
{
	t_node	*first;

	if (stack == NULL || stack->top == NULL || stack->top->next == NULL)
		return ;
	first = stack->top;
	stack->top = first->next;
	stack->top->prev = NULL;
	first->next = NULL;
	first->prev = stack->bottom;
	stack->bottom->next = first;
	stack->bottom = first;
}

void	ra(t_master *master)
{
	if (master->a == NULL || master->a->top == NULL
		|| master->a->top->next == NULL)
		return ;
	rotate(master->a);
	write(1, "ra\n", 3);
	master->a->count.ra++;
	master->a->count.total++;
}

void	rb(t_master *master)
{
	if (master->b == NULL || master->b->top == NULL
		|| master->b->top->next == NULL)
		return ;
	rotate(master->b);
	write(1, "rb\n", 3);
	master->b->count.rb++;
	master->b->count.total++;
}

void	rr(t_master *master)
{
	int	rotate_a;
	int	rotate_b;

	rotate_a = (master->a != NULL && master->a->top != NULL
			&& master->a->top->next != NULL);
	rotate_b = (master->b != NULL && master->b->top != NULL
			&& master->b->top->next != NULL);
	if (!rotate_a && !rotate_b)
		return ;
	if (rotate_a)
		rotate(master->a);
	if (rotate_b)
		rotate(master->b);
	write(1, "rr\n", 3);
	master->a->count.rr++;
	master->a->count.total++;
}
