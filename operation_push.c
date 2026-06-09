/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:19:38 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 16:47:36 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack *dst, t_stack *src)
{
	t_node	*tmp;

	if (dst == NULL || src == NULL || src->top == NULL)
		return ;
	dst->size++;
	src->size--;
	tmp = src->top;
	src->top = tmp->next;
	if (src->top)
		src->top->prev = NULL;
	else
		src->bottom = NULL;
	tmp->next = dst->top;
	tmp->prev = NULL;
	if (dst->top)
		dst->top->prev = tmp;
	else
		dst->bottom = tmp;
	dst->top = tmp;
}

void	pa(t_master *master)
{
	if (master->b == NULL || master->b->top == NULL)
		return ;
	push(master->a, master->b);
	write(1, "pa\n", 3);
	master->a->count.pa++;
	master->a->count.total++;
}

void	pb(t_master *master)
{
	if (master->a == NULL || master->a->top == NULL)
		return ;
	push(master->b, master->a);
	write(1, "pb\n", 3);
	master->b->count.pb++;
	master->b->count.total++;
}
