/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dal-ali <dal-ali@learner.42.tech>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:14:18 by dal-ali           #+#    #+#             */
/*   Updated: 2026/02/17 12:32:35 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stddef.h>
# include "ft_printf.h"

typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}				t_list;

typedef struct t_flags
{
	int	bench_flag;
	int	complex_flag;
	int	medium_flag;
	int	simple_flag;
	int	adaptive_flag;
	int	count_flag;
}	t_flags;

enum	e_op
{
	op_sa,
	op_sb,
	op_ss,
	op_pa,
	op_pb,
	op_ra,
	op_rb,
	op_rr,
	op_rra,
	op_rrb,
	op_rrr
};

typedef struct t_bench
{
	double	disorder;
	char	*complexity;
	char	*strategy;
	int		enable;
	int		total_op;
	int		operations[11];
}		t_bench;

void	bench_init(t_bench *b);
void	bench_print(t_bench *bench);
int		handle_flags(int argc, char **argv, t_flags *f);
int		ft_strcmp(const char *s1, const char *s2);
void	error_fun(void);
void	pa(t_list **a, t_list **b, t_bench *bench);
void	pb(t_list **a, t_list **b, t_bench *bench);
void	sa(t_list **a, t_bench *bench);
void	sb(t_list **b, t_bench *bench);
void	ss(t_list **a, t_list **b, t_bench *bench);
void	ra(t_list **a, t_bench *bench);
void	rb(t_list **b, t_bench *bench);
void	rr(t_list **a, t_list **b, t_bench *bench);
void	rra(t_list **a, t_bench *bench);
void	rrb(t_list **b, t_bench *bench);
void	rrr(t_list **a, t_list **b, t_bench *bench);
t_list	*ps_newlst(int val);
int		ps_parse(int argc, char **argv, int start, t_list **a);
int		parse_int_strict(const char *s, int *out);
t_list	*ps_last(t_list *lst);
void	ps_add_front(t_list **lst, t_list *new);
void	ps_add_back(t_list **lst, t_list *new);
int		ps_lstsize(t_list *lst);
void	ps_lstclear(t_list **lst);
void	simple_algo(t_list **a, t_bench *bench, t_flags *flags);
int		is_sorted(t_list *a);
void	assign_index(t_list *a);
void	push_to_a(t_list **a, t_list **b, t_bench *bench);
int		find_max_b(t_list *b);
void	push_to_b(t_list **a, t_list **b, t_bench *bench);
void	to_top(t_list **b, int pos, t_bench *bench);
void	medium_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags);
void	complex_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags);
double	compute_disorder(t_list *a);
void	adaptive_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags);
void	sort_3(t_list **a, t_bench *bench);
void	sort_2(t_list **a, t_bench *bench);
#endif
