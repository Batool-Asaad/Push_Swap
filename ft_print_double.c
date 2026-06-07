/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_double.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 13:11:29 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 13:25:40 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_double(double n)
{
	int	int_part;
	int	dec_part;
	int	count;
	int	tmp;

	n = n * 100;
	count = 0;
	tmp = (int)(n * 100);
	int_part = tmp / 100;
	dec_part = tmp % 100;
	count += ft_print_nbr(int_part);
	count += ft_print_char('.');
	if (dec_part < 10)
		count += ft_print_char('0');
	count += ft_print_nbr(dec_part);
	return (count);
}
