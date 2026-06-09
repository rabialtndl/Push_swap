/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rev_rotate.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:21:14 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:34:43 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack *stack)
{
	t_node	*last;

	if (stack == NULL || stack->top == NULL || stack->top->next == NULL)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
}

void	rra(t_master *master)
{
	if (master->a == NULL || master->a->top == NULL
		|| master->a->top->next == NULL)
		return ;
	reverse_rotate(master->a);
	write(1, "rra\n", 4);
	master->a->count.rra++;
	master->a->count.total++;
}

void	rrb(t_master *master)
{
	if (master->b == NULL || master->b->top == NULL
		|| master->b->top->next == NULL)
		return ;
	reverse_rotate(master->b);
	write(1, "rrb\n", 4);
	master->b->count.rrb++;
	master->b->count.total++;
}

void	rrr(t_master *master)
{
	int	rev_a;
	int	rev_b;

	rev_a = (master->a != NULL && master->a->top != NULL
			&& master->a->top->next != NULL);
	rev_b = (master->b != NULL && master->b->top != NULL
			&& master->b->top->next != NULL);
	if (!rev_a && !rev_b)
		return ;
	if (rev_a)
		reverse_rotate(master->a);
	if (rev_b)
		reverse_rotate(master->b);
	write(1, "rrr\n", 4);
	master->a->count.rrr++;
	master->a->count.total++;
}
