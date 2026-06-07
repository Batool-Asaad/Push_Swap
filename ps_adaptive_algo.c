/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_adaptive_algo.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 10:52:07 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 11:58:42 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags)
{
	double	disorder;

	bench->strategy = "Adaptive";
	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		simple_algo(a, bench, flags);
	else if (disorder >= 0.2 && disorder <= 0.5)
		medium_algo(a, b, bench, flags);
	else
		complex_algo(a, b, bench, flags);
}
