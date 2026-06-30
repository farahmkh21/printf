/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkhaldi <fkhaldi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 12:35:48 by fkhaldi           #+#    #+#             */
/*   Updated: 2026/02/01 13:54:46 by fkhaldi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char base)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex(n / 16, base);
	if ((n % 16) < 10)
		count += ft_putchar((n % 16) + '0');
	else
		count += ft_putchar((n % 16) - 10 + base);
	return (count);
}

int	ft_putptr(unsigned long p)
{
	int	count;

	count = 0;
	if (!p)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	count += ft_puthex(p, 'a');
	return (count);
}
