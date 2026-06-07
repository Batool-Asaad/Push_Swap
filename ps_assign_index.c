/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_assign_index.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 13:20:21 by basaad            #+#    #+#             */
/*   Updated: 2026/02/14 15:38:45 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_list *a)
{
	t_list	*current;
	t_list	*temp;
	int		count;

	if (!a)
		return ;
	current = a;
	while (current)
	{
		count = 0;
		temp = a;
		while (temp)
		{
			if (temp->value < current->value)
				count++;
			temp = temp->next;
		}
		current->index = count;
		current = current->next;
	}
}
