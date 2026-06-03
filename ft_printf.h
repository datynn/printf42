/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbuniaty <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 16:32:46 by dbuniaty          #+#    #+#             */
/*   Updated: 2026/03/19 16:43:46 by dbuniaty         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

int	ft_printchar(char c);
int	ft_printf(const char *format, ...);
int	ft_printiks(unsigned long n, char *str);
int	ft_printnbr(int n);
int	ft_printpointer(void *p);
int	ft_printstr(char *s);
int	ft_sort(va_list args, char c);

#endif
