/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_push_to_a.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 14:47:33 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 15:35:47 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_a(t_list **a, t_list **b, t_bench *bench)
{
	int	pos;

	while (b && *b)
	{
		pos = find_max_b(*b);
		to_top(b, pos, bench);
		pa(a, b, bench);
	}
}
