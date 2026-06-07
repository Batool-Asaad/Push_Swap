/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dispatcher.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:04:09 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 13:11:12 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_dispatcher(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_print_char(va_arg(args, int));
	else if (c == 's')
		count += ft_print_string(va_arg(args, char *));
	else if (c == 'p')
		count += ft_print_address(va_arg(args, void *));
	else if (c == 'd')
		count += ft_print_nbr(va_arg(args, int));
	else if (c == 'i')
		count += ft_print_nbr(va_arg(args, int));
	else if (c == 'u')
		count += ft_print_unsigned_d(va_arg(args, unsigned int));
	else if (c == 'x')
		count += ft_print_hexa_lower(va_arg(args, unsigned int));
	else if (c == 'X')
		count += ft_print_hexa_upper(va_arg(args, unsigned int));
	else if (c == 'f')
		count += ft_print_double(va_arg(args, double));
	else if (c == '%')
		count += ft_print_char('%');
	return (count);
}
