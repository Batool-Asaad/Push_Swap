/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 10:06:40 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 15:14:15 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_list *a)
{
	double	mistakes;
	double	total_pairs;
	t_list	*current;
	t_list	*nxt;

	if (!a)
		return (0);
	current = a;
	mistakes = 0;
	total_pairs = 0;
	while (current)
	{
		nxt = current->next;
		while (nxt)
		{
			total_pairs++;
			if (current->value > nxt->value)
				mistakes++;
			nxt = nxt->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}
