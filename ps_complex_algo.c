/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_complex_algo.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 16:23:05 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 12:02:12 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bit(t_list *a)
{
	int	max_bits;
	int	max_index;

	if (!a)
		return (0);
	max_index = a->index;
	while (a)
	{
		if (a->index > max_index)
			max_index = a->index;
		a = a->next;
	}
	max_bits = 0;
	while ((max_index >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

static void	complex_function(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	max_bit;
	int	bit;
	int	i;

	if (!a || !*a)
		return ;
	bit = 0;
	size = ps_lstsize(*a);
	max_bit = get_max_bit(*a);
	while (bit < max_bit)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				pb(a, b, bench);
			else
				ra(a, bench);
			i++;
		}
		while (*b)
			pa(a, b, bench);
		bit++;
	}
}

void	complex_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags)
{
	int	size;

	if (!a || !*a)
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
		assign_index(*a);
		complex_function(a, b, bench);
	}
	if (!flags->adaptive_flag)
		bench->strategy = "Complex";
	bench->complexity = "O(n logn)";
}
