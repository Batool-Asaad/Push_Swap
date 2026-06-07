/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 16:33:08 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 09:41:44 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_print(t_bench *bench)
{
	if (!bench || !bench->enable)
		return ;
	ft_printf("[bench] disorder: %f%%\n", bench->disorder);
	ft_printf("[bench] strategy: %s / %s\n", bench->strategy,
		bench->complexity);
	ft_printf("[bench] total_ops: %d\n", bench->total_op);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench->operations[op_sa], bench->operations[op_sb],
		bench->operations[op_ss], bench->operations[op_pa],
		bench->operations[op_pb]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->operations[op_ra], bench->operations[op_rb],
		bench->operations[op_rr], bench->operations[op_rra],
		bench->operations[op_rrb], bench->operations[op_rrr]);
}
