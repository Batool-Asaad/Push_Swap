/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dal-ali <dal-ali@learner.42.tech>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:55:32 by dal-ali           #+#    #+#             */
/*   Updated: 2026/02/17 12:35:43 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_no_print(t_list **x)
{
	t_list	*tmp;

	if (!x || !*x || !(*x)->next)
		return ;
	tmp = (*x)->next;
	(*x)->next = tmp->next;
	tmp->next = *x;
	*x = tmp;
}

void	sa(t_list **a, t_bench *bench)
{
	swap_no_print(a);
	write (1, "sa\n", 3);
	bench->operations[op_sa]++;
	bench->total_op++;
}

void	sb(t_list **b, t_bench *bench)
{
	swap_no_print(b);
	write (1, "sb\n", 3);
	bench->operations[op_sb]++;
	bench->total_op++;
}

void	ss(t_list **a, t_list **b, t_bench *bench)
{
	swap_no_print(a);
	swap_no_print(b);
	write (1, "ss\n", 3);
	bench->operations[op_ss]++;
	bench->total_op++;
}
