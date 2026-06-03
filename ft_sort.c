/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbuniaty <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 16:42:10 by dbuniaty          #+#    #+#             */
/*   Updated: 2026/03/19 17:27:49 by dbuniaty         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_sort(va_list args, char c)
{
	if (c == 'c')
		return (ft_printchar(va_arg(args, int)));
	if (c == 's')
		return (ft_printstr(va_arg(args, char *)));
	if (c == 'd' || c == 'i')
		return (ft_printnbr(va_arg(args, int)));
	if (c == '%')
		return (ft_printchar('%'));
	if (c == 'x')
		return (ft_printiks(va_arg(args, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_printiks(va_arg(args, unsigned int), "0123456789ABCDEF"));
	if (c == 'u')
		return (ft_printiks(va_arg(args, unsigned int), "0123456789"));
	if (c == 'p')
		return (ft_printpointer(va_arg(args, void *)));
	return (0);
}
