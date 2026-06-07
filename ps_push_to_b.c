/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_push_to_b.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 14:53:43 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 15:36:05 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqr(int n)
{
	int	i;

	i = 0;
	if (n < 0)
		return (-1);
	if (n == 0)
		return (0);
	while (i * i < n)
		i++;
	return (i);
}

void	push_to_b(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	chunk_size;
	int	limit;

	if (!a || !*a)
		return ;
	size = ps_lstsize(*a);
	chunk_size = ft_sqr(size);
	limit = chunk_size - 1;
	while (*a)
	{
		if ((*a)->index <= limit)
		{
			pb(a, b, bench);
			limit++;
		}
		else
			ra(a, bench);
	}
}
