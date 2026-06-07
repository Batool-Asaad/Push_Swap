/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 14:14:52 by basaad            #+#    #+#             */
/*   Updated: 2026/02/17 12:40:56 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_flags(t_flags *f)
{
	f->bench_flag = 0;
	f->complex_flag = 0;
	f->medium_flag = 0;
	f->simple_flag = 0;
	f->adaptive_flag = 0;
}

static int	num_of_flags(t_flags *f)
{
	int	count;

	count = 0;
	if (f->complex_flag == 1)
		count++;
	if (f->medium_flag == 1)
		count++;
	if (f->simple_flag == 1)
		count++;
	if (f->adaptive_flag == 1)
		count++;
	return (count);
}

static int	is_flag(char *arg, t_flags *f)
{
	if (!ft_strcmp(arg, "--bench"))
		return (f->bench_flag = 1, 1);
	if (!ft_strcmp(arg, "--simple"))
		return (f->simple_flag = 1, 1);
	if (!ft_strcmp(arg, "--medium"))
		return (f->medium_flag = 1, 1);
	if (!ft_strcmp(arg, "--complex"))
		return (f->complex_flag = 1, 1);
	if (!ft_strcmp(arg, "--adaptive"))
		return (f->adaptive_flag = 1, 1);
	return (0);
}

int	handle_flags(int argc, char **argv, t_flags *f)
{
	int	i;

	init_flags(f);
	i = 1;
	while (i < argc && is_flag(argv[i], f))
		i++;
	if (num_of_flags(f) == 0)
		f->adaptive_flag = 1;
	if (num_of_flags(f) > 1)
		return (-1);
	return (i);
}
