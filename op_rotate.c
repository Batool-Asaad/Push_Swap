/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dal-ali <dal-ali@learner.42.tech>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 22:29:13 by dal-ali           #+#    #+#             */
/*   Updated: 2026/02/16 15:30:56 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rx_no_p(t_list **x)
{
	t_list	*first;
	t_list	*last;

	if (!x || !*x || !(*x)->next)
		return ;
	first = *x;
	*x = first->next;
	last = *x;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_list **a, t_bench *bench)
{
	rx_no_p(a);
	write(1, "ra\n", 3);
	bench->operations[op_ra]++;
	bench->total_op++;
}

void	rb(t_list **b, t_bench *bench)
{
	rx_no_p(b);
	write(1, "rb\n", 3);
	bench->operations[op_rb]++;
	bench->total_op++;
}

void	rr(t_list **a, t_list **b, t_bench *bench)
{
	rx_no_p(a);
	rx_no_p(b);
	write(1, "rr\n", 3);
	bench->operations[op_rr]++;
	bench->total_op++;
}
