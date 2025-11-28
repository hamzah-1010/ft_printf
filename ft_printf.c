/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamhamda <hamhamda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 18:14:24 by hamhamda          #+#    #+#             */
/*   Updated: 2025/11/28 21:15:10 by hamhamda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_type(va_list args, const char character)
{
	int	count;

	count = 0;
	if (character == 'c')
		count += ft_putchar(va_arg(args, int));
	else if (character == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (character == 'd' || character == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (character == 'p')
		count += ft_putptr(va_arg(args, void *));
	else if (character == 'x' || character == 'X')
		count += ft_puthex(va_arg(args, unsigned int), character);
	else if (character == 'u')
		count += ft_putunbr(va_arg(args, unsigned int));
	else if (character == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const	char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, str);
	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			count += ft_type(args, str[i + 1]);
			i++;
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (count);
}
