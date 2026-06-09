/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_helper.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 21:38:44 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:42:26 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_parse_error(t_master *master)
{
	free_stack(master->a);
	free_stack(master->b);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

void	parse_options(t_master *master)
{
	t_algorithm	algo;

	master->start_index = 0;
	master->a->algo = ALGO_ADAPTIVE;
	master->a->is_adaptive = 1;
	while (++master->start_index < master->argc)
	{
		if (is_bench(master->argv[master->start_index]))
			master->a->bench_mode = 1;
		else if (master->argv[master->start_index][0] == '-'
			&& master->argv[master->start_index][1] == '-')
		{
			if (ft_isdigit(master->argv[master->start_index][2]))
				break ;
			algo = is_option(master->argv[master->start_index]);
			if (algo == ALGO_INVALID)
				handle_parse_error(master);
			master->a->algo = algo;
			master->a->is_adaptive = (algo == ALGO_ADAPTIVE);
		}
		else
			break ;
	}
}

static void	assign_strategy(t_master *master)
{
	if (master->a->algo != ALGO_ADAPTIVE)
		return ;
	if (master->initial_disorder < 0.2)
		master->a->algo = ALGO_SIMPLE;
	else if (master->initial_disorder < 0.5)
		master->a->algo = ALGO_MEDIUM;
	else
		master->a->algo = ALGO_COMPLEX;
}

void	run_algorithm(t_master *master)
{
	master->initial_disorder = compute_disorder_percent(master);
	assign_strategy(master);
	if (master->a->size <= 1 || is_sorted(master))
		return ;
	if (master->a->size == 2)
		sa(master);
	else if (master->a->size == 3)
		sort_three(master);
	else if (master->a->size <= 5)
		sort_five(master);
	else if (master->a->algo == ALGO_SIMPLE)
		sort_simple(master);
	else if (master->a->algo == ALGO_MEDIUM)
		sort_range(master);
	else
		sort_radix(master);
}
