/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:01:50 by basaad            #+#    #+#             */
/*   Updated: 2026/02/15 17:14:23 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_string(char *str)
{
	int	i;
	int	count;

	if (!str)
	{
		i = write(2, "(null)", 6);
		return (i);
	}
	i = 0;
	count = 0;
	while (str[i])
	{
		count += write(2, &str[i], 1);
		i++;
	}
	return (count);
}
