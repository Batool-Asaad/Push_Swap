/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_medium_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:13:14 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 12:03:36 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	medium_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags)
{
	int	size;

	if (is_sorted(*a))
		return ;
	size = ps_lstsize(*a);
	if (size == 2)
		sort_2(a, bench);
	else if (size == 3)
		sort_3(a, bench);
	else
	{
		assign_index(*a);
		push_to_b(a, b, bench);
		push_to_a(a, b, bench);
	}
	if (!flags->adaptive_flag)
		bench->strategy = "Medium";
	bench->complexity = "O(n√n)";
}
