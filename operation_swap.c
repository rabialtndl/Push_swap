/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:17:04 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:34:50 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack == NULL || stack->top == NULL || stack->top->next == NULL)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (second->next != NULL)
		second->next->prev = first;
	else
		stack->bottom = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	stack->top = second;
}

void	sa(t_master *master)
{
	if (master->a == NULL || master->a->top == NULL
		|| master->a->top->next == NULL)
		return ;
	swap(master->a);
	write(1, "sa\n", 3);
	master->a->count.sa++;
	master->a->count.total++;
}

void	sb(t_master *master)
{
	if (master->b == NULL || master->b->top == NULL
		|| master->b->top->next == NULL)
		return ;
	swap(master->b);
	write(1, "sb\n", 3);
	master->b->count.sb++;
	master->b->count.total++;
}

void	ss(t_master *master)
{
	int	swap_a;
	int	swap_b;

	swap_a = (master->a != NULL && master->a->top != NULL
			&& master->a->top->next != NULL);
	swap_b = (master->b != NULL && master->b->top != NULL
			&& master->b->top->next != NULL);
	if (!swap_a && !swap_b)
		return ;
	if (swap_a)
		swap(master->a);
	if (swap_b)
		swap(master->b);
	write(1, "ss\n", 3);
	master->a->count.ss++;
	master->a->count.total++;
}
