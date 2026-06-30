/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkhaldi <fkhaldi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 12:53:19 by fkhaldi           #+#    #+#             */
/*   Updated: 2026/02/23 12:37:10 by fkhaldi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printc(char c, va_list ptr)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(ptr, int));
	else if (c == 's'|| c == 'a')
		count += ft_putstr(va_arg(ptr, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnum(va_arg(ptr, int));
	else if (c == 'u')
		count += ft_putunum(va_arg(ptr, unsigned int));
	else if (c == 'x')
		count += ft_puthex(va_arg(ptr, unsigned int), 'a');
	else if (c == 'X')
		count += ft_puthex(va_arg(ptr, unsigned int), 'A');
	else if (c == 'p')
		count += ft_putptr((unsigned long)va_arg(ptr, void *));
	else if (c == '%')
		count += write(1, "%", 1);

	else
	{
		count += write(1, "%", 1);
		count += write(1, &c, 1);
	}
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list		ptr;
	int			count;

	count = 0;
	va_start(ptr, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (! *str)
				break ;
			count += ft_printc(*str, ptr);
		}
		else
		{
			write(1, str, 1);
			count++;
		}
		str++;
	}
	va_end(ptr);
	return (count);
}
