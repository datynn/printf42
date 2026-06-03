/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printiks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbuniaty <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 20:20:09 by dbuniaty          #+#    #+#             */
/*   Updated: 2026/03/19 17:55:22 by dbuniaty         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printiks(unsigned long n, char *str)
{
	int	count;
	int	strlen;

	count = 0;
	strlen = 0;
	while (str[strlen])
		strlen++;
	if (n >= (unsigned int)strlen)
		count += ft_printiks(n / strlen, str);
	count += ft_printchar(str[n % strlen]);
	return (count);
}
