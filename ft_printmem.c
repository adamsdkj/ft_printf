/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printmem.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-13 14:09:10 by adadra            #+#    #+#             */
/*   Updated: 2025-11-13 14:09:10 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static void	ft_printhex_long(unsigned long i, int *counter)
{
	char	*base;

	base = "0123456789abcdef";
	if (i >= 16)
	{
		ft_printhex_long(i / 16, counter);
	}
	*counter += ft_printchar(base[i % 16]);
}

int	ft_printmem(void *p, int *counter)
{
	unsigned long	mem;

	if (p == NULL)
		return (*counter += ft_printstr("(nil)"));
	mem = (unsigned long)p;
	*counter += ft_printstr("0x");
	ft_printhex_long(mem, counter);
}
