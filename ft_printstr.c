/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printstr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-13 16:05:50 by adadra            #+#    #+#             */
/*   Updated: 2025-11-13 16:05:50 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printstr(char *s)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	if (s == 0)
		return (ft_printstr("(null)"));
	while (s[i])
		count += ft_printchar(s[i++]);
	return (count);
}
