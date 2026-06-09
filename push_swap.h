/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raltunda <raltunda@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:34:35 by raltunda          #+#    #+#             */
/*   Updated: 2026/04/07 21:36:23 by raltunda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_op_count
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
}					t_op_count;

typedef enum s_algorithm
{
	ALGO_INVALID = -1,
	ALGO_SIMPLE,
	ALGO_MEDIUM,
	ALGO_COMPLEX,
	ALGO_ADAPTIVE,
}					t_algorithm;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
	t_algorithm		algo;
	int				bench_mode;
	t_op_count		count;
	int				is_adaptive;
}					t_stack;

typedef struct s_check_everything
{
	t_stack			*a;
	t_stack			*b;
	double			initial_disorder;
	int				total_elements;
	char			**argv;
	int				argc;
	int				start_index;

}					t_master;
void				pa(t_master *master);
void				pb(t_master *master);

void				sa(t_master *master);
void				sb(t_master *master);
void				ss(t_master *master);

void				ra(t_master *master);
void				rb(t_master *master);
void				rr(t_master *master);

void				rra(t_master *master);
void				rrb(t_master *master);
void				rrr(t_master *master);

void				swap(t_stack *stack);
void				push(t_stack *dst, t_stack *src);
void				rotate(t_stack *stack);
void				reverse_rotate(t_stack *stack);

int					is_sorted(t_master *master);

long				ft_atol(char *str);

void				starting_chef(t_master *master);
void				if_any_error_in_stack_exit(t_master *master);
void				free_stack(t_stack *stack);
void				add_to_stack(t_master *master, t_stack *stack, int n);
t_node				*create_new_node(int n);
t_stack				*init_stack(void);

void				sort_three(t_master *master);
void				sort_five(t_master *master);
int					find_the_min_index(t_stack *stack);
void				sort_simple(t_master *master);

void				index_stack(t_master *master);
int					range_size(int size);
int					max_position(t_master *master);
void				to_b(t_master *master, int range);
void				to_a(t_master *master);
void				sort_range(t_master *master);

t_algorithm			is_option(char *arg);

int					is_bench(char *arg);

void				print_bench(t_master *master, double disorder);

void				sort_radix(t_master *master);

t_algorithm			sort_adaptive(t_master *master);

int					ft_strcmp(char *s1, char *s2);
char				**ft_split(char const *s, char c);
int					ft_isdigit(int c);
char				*ft_substr(char const *s, unsigned int start, size_t len);
size_t				ft_strlen(const char *s);
char				*ft_strdup(const char *s);
void				ft_putstr_fd(char *s, int fd);
void				ft_putnbr_fd(int n, int fd);
void				ft_putchar_fd(char c, int fd);

int					ft_format_check(va_list args, char f);
int					ft_printf(const char *f, ...);
int					ft_print_hex(unsigned int n, char *base);
int					ft_ptr_hex(unsigned long n);
int					ft_print_ptr(unsigned long p);
int					ft_print_char(int c);
int					ft_print_str(char *str);
int					ft_print_nbr(int n);
int					ft_print_unsigned(unsigned int n);
int					ft_print_float(double n, int precision);

double				compute_disorder_percent(t_master *master);

void				parse_options(t_master *master);
void				run_algorithm(t_master *master);
void				print_bench(t_master *master, double disorder);

#endif