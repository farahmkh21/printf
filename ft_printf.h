/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkhaldi <fkhaldi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 13:06:17 by fkhaldi           #+#    #+#             */
/*   Updated: 2026/02/01 14:26:53 by fkhaldi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_putnum(int n);
int	ft_putunum(unsigned int n);
int	ft_puthex(unsigned long n, char base);
int	ft_putptr(unsigned long p);
int	ft_printf(const char *str, ...);

#endif
