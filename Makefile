NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = bench_init.c \
       bench_print.c \
       error_fun.c \
       flags_op.c \
       ft_dispatcher.c \
       ft_print_address.c \
       ft_print_char.c \
       ft_print_double.c \
       ft_printf.c \
       ft_print_hexa_lower.c \
       ft_print_hexa_upper.c \
       ft_print_nbr.c \
       ft_print_string.c \
       ft_print_unsigned_d.c \
       ft_strcmp.c \
       main.c \
       op_push.c \
       op_reverse_rotate.c \
       op_rotate.c \
       op_swap.c \
       ps_adaptive_algo.c \
       ps_assign_index.c \
       ps_complex_algo.c \
       ps_disorder.c \
       ps_find_max_b.c \
       ps_is_sorted.c \
       ps_medium_algo.c \
       ps_newlst.c \
       ps_parse.c \
       ps_push_to_a.c \
       ps_push_to_b.c \
       ps_simple_algo.c \
       ps_to_top_b.c \
       stack_utils.c \
       sort_2.c \
       sort_3.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
.PHONY: all clean fclean re
