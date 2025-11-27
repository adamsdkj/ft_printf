/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoaunsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-12 13:47:58 by adadra            #+#    #+#             */
/*   Updated: 2025-11-12 13:47:58 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_cntnbr(unsigned int n)
{
	int	count;

	count = 0;
	while (n)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static char	*ft_reverse(char *str, unsigned int size)
{
	unsigned int		i;
	unsigned int		j;
	char				tmp;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;
		i++;
		j--;
	}
	str[size] = '\0';
	return (str);
}

static char	*ft_iszero(void)
{
	char	*result;

	result = (char *)malloc(2);
	result[0] = '0';
	result[1] = '\0';
	return (result);
}

static char	*ft_malln(int n)
{
	char	*result;

	result = (char *)malloc(n + 1);
	return (result);
}

char	*ft_itoa_unsigned(unsigned int n)
{
	char				*result;
	unsigned int		i;

	i = 0;
	if (n == 0)
		return (ft_iszero());
	result = ft_malln(ft_cntnbr(n));
	if (!result)
		return (NULL);
	i = 0;
	while (n)
	{
		result[i++] = n % 10 + '0';
		n = n / 10;
	}
	return (ft_reverse(result, i));
}
