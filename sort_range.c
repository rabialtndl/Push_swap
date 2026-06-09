/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_range.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 06:19:02 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 21:37:01 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_range(t_master *master)
{
	int	range;

	if (master->a == NULL || master->b == NULL || master->a->top == NULL
		|| master->a->size < 2)
		return ;
	if (is_sorted(master))
		return ;
	index_stack(master);
	range = range_size(master->a->size);
	to_b(master, range);
	to_a(master);
}
