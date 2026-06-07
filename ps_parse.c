/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 09:55:39 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 12:16:25 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	ps_toint(char *s, int *out)
{
	long	n;
	int		sign;

	if (!s || !*s || !out)
		return (0);
	sign = 1;
	n = 0;
	if (*s == '+' || *s == '-')
	{
		if (*s++ == '-')
			sign = -1;
	}
	if (!*s)
		return (0);
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		n = n * 10 + (*s++ - '0');
		if ((sign == 1 && n > INT_MAX)
			|| (sign == -1 && n > (long)INT_MAX + 1))
			return (0);
	}
	*out = (int)(sign * n);
	return (1);
}

static int	ps_check_dup(t_list *a, int val)
{
	while (a)
	{
		if (a->value == val)
			return (1);
		a = a->next;
	}
	return (0);
}

int	ps_parse(int argc, char **argv, int start, t_list **a)
{
	int		val;
	t_list	*node;

	node = NULL;
	while (start < argc)
	{
		if (!ps_toint(argv[start], &val))
			return (0);
		if (ps_check_dup(*a, val))
			return (0);
		node = ps_newlst(val);
		if (!node)
		{
			ps_lstclear(a);
			return (0);
		}
		ps_add_back(a, node);
		start++;
	}
	return (1);
}
