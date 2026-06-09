/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 19:25:24 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:36:44 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_algorithm	sort_adaptive(t_master *master)
{
	t_algorithm	result;
	double		disorder_result;

	disorder_result = compute_disorder_percent(master);
	if (disorder_result < 0.2f)
		result = ALGO_SIMPLE;
	else if (disorder_result < 0.5f)
		result = ALGO_MEDIUM;
	else
		result = ALGO_COMPLEX;
	return (result);
}
