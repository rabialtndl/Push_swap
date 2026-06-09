NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror 
SRCS = compute_disorder.c ft_atol.c is_sorted.c main.c \
		operation_push.c parser.c stack_structure.c \
		operation_rev_rotate.c operation_swap.c \
		operation_rotate.c sort_three.c sort_five.c \
		sort_range.c sort_range_helper.c sort_simple.c \
		sort_range_utils.c option.c \
		print_bench.c sort_radix.c \
		sort_adaptive.c ft_split_help.c \
		ft_libft_helper.c ft_printf.c\
		ft_printf_helper.c\
		ft_printf_helper2.c\
		ft_libft_fd.c main_helper.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re