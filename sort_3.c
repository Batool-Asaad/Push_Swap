/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 10:17:58 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 12:12:52 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_list **a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	if (is_sorted(*a))
		return ;
	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	if (x > y && y < z && x < z)
		sa(a, bench);
	else if (x > y && y > z)
	{
		sa(a, bench);
		rra(a, bench);
	}
	else if (x > y && y < z && x > z)
		ra(a, bench);
	else if (x < y && y > z && x < z)
	{
		sa(a, bench);
		ra(a, bench);
	}
	else if (x < y && y > z && x > z)
		rra(a, bench);
}
