/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adadra <adadra@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-20 13:36:03 by adadra            #+#    #+#             */
/*   Updated: 2025-11-20 13:36:03 by adadra           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>

char	*ft_itoa_unsigned(unsigned int n);
int		ft_printhex(unsigned int i, char c, int *count);
int		ft_printmem(void *p, int *counter);
int		ft_printchar(char c);
int		ft_printstr(char *s);
int		ft_printf(const char *str, ...);
char	*ft_itoa(int n);
int		ft_printstr_free(char *s);

#endif
