/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfunctions2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamhamda <hamhamda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 18:16:25 by hamhamda          #+#    #+#             */
/*   Updated: 2025/11/28 20:09:35 by hamhamda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// %d || %i
int	ft_putnbr(int n)
{
	long	number;
	int		i;

	number = n;
	i = 0;
	if (number < 0)
	{
		i += write (1, "-", 1);
		number *= -1;
	}
	if (number > 9)
	{
		i += ft_putnbr (number / 10);
	}
	i += ft_putchar((number % 10) + '0');
	return (i);
}

// %u
int	ft_putunbr(unsigned int n)
{
	long	number;
	int		i;

	i = 0;
	number = n;
	if (number > 9)
	{
		i += ft_putnbr (number / 10);
	}
	i += ft_putchar((number % 10) + '0');
	return (i);
}
