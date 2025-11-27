/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-12 14:02:24 by adadra            #+#    #+#             */
/*   Updated: 2025-11-12 14:02:24 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_handle(char c, va_list ar, int *counter)
{
	if (c == 'c')
		return (ft_printchar(va_arg(ar, int)));
	else if (c == 'd' || c == 'i')
		return (ft_printstr_free(ft_itoa(va_arg(ar, int))));
	else if (c == 's')
		return (ft_printstr(va_arg(ar, char *)));
	else if (c == '%')
		return (ft_printchar('%'));
	else if (c == 'u')
		return (ft_printstr_free(ft_itoa_unsigned(va_arg(ar, int))));
	else if (c == 'x' || c == 'X')
		ft_printhex(va_arg(ar, int), c, counter);
	else if (c == 'p')
		ft_printmem(va_arg(ar, void *), counter);
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	arg;
	int		counter;

	counter = 0;
	va_start(arg, str);
	if (!str)
		return (-1);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			counter += ft_handle(*str, arg, &counter);
		}
		else
			counter += ft_printchar((char)*str);
		str++;
	}
	return (counter);
}
