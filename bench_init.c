/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:01:31 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 15:19:46 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_init(t_bench *b)
{
	int	i;

	b->enable = 0;
	b->disorder = 0;
	b->total_op = 0;
	i = 0;
	while (i < 11)
		b->operations[i++] = 0;
	b->strategy = NULL;
	b->complexity = NULL;
}
