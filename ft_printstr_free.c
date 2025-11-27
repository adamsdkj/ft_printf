/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printstr_free.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-19 16:53:11 by adadra            #+#    #+#             */
/*   Updated: 2025-11-19 16:53:11 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_printstr_free(char *s)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	if (s == 0)
		return (ft_printstr("(null)"));
	while (s[i])
		count += ft_printchar(s[i++]);
	if (s)
		free(s);
	return (count);
}
