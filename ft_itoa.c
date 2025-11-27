/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-03 16:55:12 by adadra            #+#    #+#             */
/*   Updated: 2025-11-03 16:55:12 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_cntnbr(int n)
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

static char	*ft_reverse(char *str, int size, int number)
{
	int		i;
	int		j;
	char	tmp;

	if (number < 0)
		i = 1;
	else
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

static char	*ft_malln(long n)
{
	char	*result;

	if (n < 0)
		result = (char *)malloc(ft_cntnbr(n) + 2);
	else
		result = (char *)malloc(ft_cntnbr(n) + 1);
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		i;
	long	number;

	number = n;
	if (n == 0)
		return (ft_iszero());
	result = ft_malln(number);
	if (!result)
		return (NULL);
	i = 0;
	if (number < 0)
	{
		number = -(long)number;
		result[i++] = '-';
	}
	while (number)
	{
		result[i++] = number % 10 + '0';
		number = number / 10;
	}
	return (ft_reverse(result, i, n));
}
