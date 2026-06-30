/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_number.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkhaldi <fkhaldi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 12:21:45 by fkhaldi           #+#    #+#             */
/*   Updated: 2026/02/01 13:52:29 by fkhaldi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnum(int n)
{
	int	count;

	count = 0;
	if (n == -2147483648)
		return (write(1, "-2147483648", 11));
	if (n < 0)
	{
		count += write (1, "-", 1);
		n = -n;
	}
	if (n >= 10)
		count += ft_putnum(n / 10);
	count += ft_putchar(n % 10 + '0');
	return (count);
}

int	ft_putunum(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_putunum(n / 10);
	count += ft_putchar(n % 10 + '0');
	return (count);
}
