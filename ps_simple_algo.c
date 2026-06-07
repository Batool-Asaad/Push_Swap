/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_simple_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 14:53:57 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 12:03:48 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_sort_one(t_list **a, int unsorted_len, t_bench *bench)
{
	int	i;
	int	swapped;

	swapped = 0;
	i = 0;
	while (i < unsorted_len - 1)
	{
		if ((*a)->value > (*a)->next->value)
		{
			sa(a, bench);
			swapped = 1;
		}
		ra(a, bench);
		i++;
	}
	i = 0;
	while (i < unsorted_len - 1)
	{
		rra(a, bench);
		i++;
	}
	return (swapped);
}

void	simple_algo(t_list **a, t_bench *bench, t_flags *flags)
{
	int	unsorted_len;
	int	size;

	if (!a || !*a || !(*a)->next)
		return ;
	if (is_sorted(*a))
		return ;
	size = ps_lstsize(*a);
	if (size == 2)
		sort_2(a, bench);
	else if (size == 3)
		sort_3(a, bench);
	else
	{
		unsorted_len = ps_lstsize(*a);
		while (unsorted_len > 1)
		{
			if (!ps_sort_one(a, unsorted_len, bench))
				break ;
			unsorted_len--;
		}
	}
	if (!flags->adaptive_flag)
		bench->strategy = "Simple";
	bench->complexity = "O(n^2)";
}
