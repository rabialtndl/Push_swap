/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 18:28:14 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:34:37 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	init_and_setup(t_master *master)
{
	master->a = init_stack();
	master->b = init_stack();
	if (!master->a || !master->b)
		return (0);
	master->start_index = 1;
	master->initial_disorder = 0;
	master->a->bench_mode = 0;
	master->a->algo = ALGO_ADAPTIVE;
	parse_options(master);
	if (master->start_index >= master->argc)
		return (0);
	starting_chef(master);
	return (1);
}

static void	solve_and_bench(t_master *master)
{
	master->initial_disorder = compute_disorder_percent(master);
	if (!is_sorted(master))
		run_algorithm(master);
	if (master->a->bench_mode)
		print_bench(master, master->initial_disorder);
}

int	main(int argc, char **argv)
{
	t_master	master;

	if (argc < 2)
		return (0);
	master.argc = argc;
	master.argv = argv;
	master.a = NULL;
	master.b = NULL;
	if (!init_and_setup(&master))
	{
		if (master.a)
			free_stack(master.a);
		if (master.b)
			free_stack(master.b);
		return (0);
	}
	solve_and_bench(&master);
	free_stack(master.a);
	free_stack(master.b);
	return (0);
}
