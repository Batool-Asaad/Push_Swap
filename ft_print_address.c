/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_address.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:03:38 by basaad            #+#    #+#             */
/*   Updated: 2026/02/15 17:15:15 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex_ptr(unsigned long n)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_print_hex_ptr(n / 16);
	count += ft_print_char(hex[n % 16]);
	return (count);
}

int	ft_print_address(void *ptr)
{
	unsigned long	add;
	int				count;

	if (!ptr)
	{
		write(2, "(nil)", 5);
		return (5);
	}
	count = 0;
	add = (unsigned long)ptr;
	write(1, "0x", 2);
	count += 2;
	count += ft_print_hex_ptr(add);
	return (count);
}
