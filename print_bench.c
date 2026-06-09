/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 19:25:30 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/07 20:44:42 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_complexity(t_stack *a, double disorder)
{
	if (!(a->is_adaptive))
	{
		if (a->algo == ALGO_SIMPLE)
			ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
		else if (a->algo == ALGO_MEDIUM)
			ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
		else if (a->algo == ALGO_COMPLEX)
			ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
	}
	else
	{
		if (disorder < 0.2f)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n^2)\n", 2);
		else if (disorder < 0.5f)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n√n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy: Adaptive / O(n log n)\n", 2);
	}
}

void	print_counts(t_stack *a, t_stack *b)
{
	ft_putstr_fd("[bench] sa:  ", 2);
	ft_putnbr_fd(a->count.sa, 2);
	ft_putstr_fd("  sb:  ", 2);
	ft_putnbr_fd(b->count.sb, 2);
	ft_putstr_fd("  ss:  ", 2);
	ft_putnbr_fd(a->count.ss, 2);
	ft_putstr_fd("  pa:  ", 2);
	ft_putnbr_fd(a->count.pa, 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(b->count.pb, 2);
	ft_putstr_fd("\n[bench] ra:  ", 2);
	ft_putnbr_fd(a->count.ra, 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(b->count.rb, 2);
	ft_putstr_fd("  rr:  ", 2);
	ft_putnbr_fd(a->count.rr, 2);
	ft_putstr_fd("  rra: ", 2);
	ft_putnbr_fd(a->count.rra, 2);
	ft_putstr_fd("  rrb: ", 2);
	ft_putnbr_fd(b->count.rrb, 2);
	ft_putstr_fd("  rrr: ", 2);
	ft_putnbr_fd(a->count.rrr, 2);
	ft_putstr_fd("\n", 2);
}

static void	print_bench_info(double disorder)
{
	int		whole;
	int		dec;
	double	pct;

	pct = disorder * 100.0;
	whole = (int)pct;
	dec = (int)((pct - whole) * 100.0 + 0.5);
	if (dec == 100)
	{
		whole++;
		dec = 0;
	}
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(whole, 2);
	ft_putstr_fd(".", 2);
	if (dec < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(dec, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_bench(t_master *master, double disorder)
{
	print_bench_info(disorder);
	print_complexity(master->a, disorder);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(master->a->count.total + master->b->count.total, 2);
	ft_putstr_fd("\n", 2);
	print_counts(master->a, master->b);
}
