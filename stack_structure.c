/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_structure.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 22:02:32 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/06 21:34:16 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (stack == NULL)
		return (NULL);
	stack->bottom = NULL;
	stack->top = NULL;
	stack->size = 0;
	stack->algo = ALGO_SIMPLE;
	stack->bench_mode = 0;
	stack->count.sa = 0;
	stack->count.sb = 0;
	stack->count.ss = 0;
	stack->count.pa = 0;
	stack->count.pb = 0;
	stack->count.ra = 0;
	stack->count.rb = 0;
	stack->count.rr = 0;
	stack->count.rra = 0;
	stack->count.rrb = 0;
	stack->count.rrr = 0;
	stack->count.total = 0;
	return (stack);
}

t_node	*create_new_node(int n)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (new_node == NULL)
		return (NULL);
	new_node->value = n;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

void	add_to_stack(t_master *master, t_stack *stack, int n)
{
	t_node	*new_node;

	new_node = create_new_node(n);
	if (new_node == NULL)
		if_any_error_in_stack_exit(master);
	if (stack->top == NULL)
	{
		stack->top = new_node;
		stack->bottom = new_node;
	}
	else
	{
		stack->bottom->next = new_node;
		new_node->prev = stack->bottom;
		stack->bottom = new_node;
	}
	stack->size++;
}

void	if_any_error_in_stack_exit(t_master *master)
{
	if (master->a)
		free_stack(master->a);
	if (master->b)
		free_stack(master->b);
	write(2, "Error\n", 6);
	exit(1);
}

void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*next_node;

	if (stack == NULL)
		return ;
	current = stack->top;
	while (current != NULL)
	{
		next_node = current->next;
		free(current);
		current = next_node;
	}
	free(stack);
}
