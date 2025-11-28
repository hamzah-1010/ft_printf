/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfunctions1.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamhamda <hamhamda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 18:49:51 by hamhamda          #+#    #+#             */
/*   Updated: 2025/11/28 21:18:50 by hamhamda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// %c
int	ft_putchar(int c)
{
	write (1, &c, 1);
	return (1);
}

// %s
int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (write (1, "(null)", 6));
	while (s[i] != '\0')
	{
		write (1, &s[i], 1);
		i++;
	}
	return (i);
}

// %x || %X
int	ft_puthex(unsigned long n, const char x)
{
	int			count;
	const char	*base;

	count = 0;
	if (x == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_puthex((n / 16), x);
	count += ft_putchar(base[n % 16]);
	return (count);
}

// %p
int	ft_putptr(void *ptr)
{
	int	count;

	count = 0;
	if (ptr == NULL)
	{
		write (1, "(nil)", 5);
		return (5);
	}
	count += write (1, "0x", 2);
	count += ft_puthex((unsigned long)ptr, 'x');
	return (count);
}
