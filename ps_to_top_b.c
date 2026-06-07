/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_to_top_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 14:41:56 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 15:36:59 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	to_top(t_list **b, int pos, t_bench *bench)
{
	int	size;

	if (!b || !*b || pos < 0)
		return ;
	size = ps_lstsize(*b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rb(b, bench);
	}
	else
	{
		while (pos++ < size)
			rrb(b, bench);
	}
}
