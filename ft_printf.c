/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbuniaty <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 18:51:03 by dbuniaty          #+#    #+#             */
/*   Updated: 2026/03/19 16:46:13 by dbuniaty         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	count = 0;
	i = 0;
	if (!format)
		return (0);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
		{
			ft_printchar(format[i]);
			count++;
		}
		else
		{
			i++;
			count += ft_sort(args, format[i]);
		}
		i++;
	}
	va_end(args);
	return (count);
}
