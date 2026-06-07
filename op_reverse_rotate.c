/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dal-ali <dal-ali@learner.42.tech>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 22:59:20 by dal-ali           #+#    #+#             */
/*   Updated: 2026/02/16 15:29:52 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rrx_no_p(t_list **x)
{
	t_list	*first;
	t_list	*last;

	if (!x || !*x || !(*x)->next)
		return ;
	first = *x;
	last = *x;
	while (last->next->next)
		last = last->next;
	last->next->next = first;
	first = last->next;
	last->next = NULL;
	*x = first;
}

void	rra(t_list **a, t_bench *bench)
{
	rrx_no_p(a);
	write (1, "rra\n", 4);
	bench->operations[op_rra]++;
	bench->total_op++;
}

void	rrb(t_list **b, t_bench *bench)
{
	rrx_no_p(b);
	write (1, "rrb\n", 4);
	bench->operations[op_rrb]++;
	bench->total_op++;
}

void	rrr(t_list **a, t_list **b, t_bench *bench)
{
	rrx_no_p(a);
	rrx_no_p(b);
	write (1, "rrr\n", 4);
	bench->operations[op_rrr]++;
	bench->total_op++;
}
