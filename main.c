/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 11:12:32 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 10:47:12 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	check_algo(t_list **a, t_list **b, t_bench *bench, t_flags *flags)
{
	if (flags->simple_flag)
		simple_algo(a, bench, flags);
	else if (flags->medium_flag)
		medium_algo(a, b, bench, flags);
	else if (flags->complex_flag)
		complex_algo(a, b, bench, flags);
	else if (flags->adaptive_flag)
		adaptive_algo(a, b, bench, flags);
	if (bench->enable)
		bench_print(bench);
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	t_bench	bench;
	t_flags	flags;
	int		start;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	bench_init(&bench);
	start = handle_flags(argc, argv, &flags);
	if (start < 0)
		error_fun();
	bench.enable = flags.bench_flag;
	if (!ps_parse(argc, argv, start, &a))
		error_fun();
	bench.disorder = compute_disorder(a);
	check_algo(&a, &b, &bench, &flags);
	ps_lstclear(&a);
	ps_lstclear(&b);
	return (0);
}
