/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 13:35:18 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:37:09 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_master *master)
{
	int	a_val;
	int	b_val;
	int	c_val;

	if (!master->a || !master->a->top || master->a->size != 3)
		return ;
	a_val = master->a->top->value;
	b_val = master->a->top->next->value;
	c_val = master->a->top->next->next->value;
	if (a_val > b_val && b_val > c_val)
	{
		sa(master);
		rra(master);
	}
	else if (a_val > b_val && b_val < c_val && a_val > c_val)
		ra(master);
	else if (a_val > b_val && b_val < c_val && a_val < c_val)
		sa(master);
	else if (a_val < b_val && b_val > c_val && a_val < c_val)
	{
		sa(master);
		ra(master);
	}
	else if (a_val < b_val && b_val > c_val && a_val > c_val)
		rra(master);
}
