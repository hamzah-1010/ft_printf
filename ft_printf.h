/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamhamda <hamhamda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:04:42 by hamhamda          #+#    #+#             */
/*   Updated: 2025/11/28 21:19:06 by hamhamda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int	ft_putchar(int c);
int	ft_putstr(char *s);
int	ft_puthex(unsigned long n, const char x);
int	ft_putptr(void *ptr);
int	ft_percent(void);
int	ft_putnbr(int n);
int	ft_putunbr(unsigned int n);
int	ft_printf(const	char *str, ...);

#endif