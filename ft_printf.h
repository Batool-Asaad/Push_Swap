/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:00:08 by basaad            #+#    #+#             */
/*   Updated: 2026/02/16 13:23:22 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_print_address(void *ptr);
int	ft_print_hexa_lower(unsigned int n);
int	ft_print_string(char *str);
int	ft_print_char(char c);
int	ft_print_hexa_upper(unsigned int n);
int	ft_print_unsigned_d(unsigned int n);
int	ft_printf(const char *format, ...);
int	ft_print_nbr(int n);
int	ft_dispatcher(char c, va_list args);
int	ft_print_double(double n);

#endif
