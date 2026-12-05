/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf2.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: nbarbara <nbarbara@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 15:28:15 by nbarbara         #+#    #+#              */
/*   Updated: 2026/12/04 10:29:03 by nbarbara        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putstr_pf(char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (ft_strlen(s));
}

int	ft_putnbr_base(unsigned long n, char *base)
{
	int		i;
	size_t	len;

	i = 0;
	len = ft_strlen(base);
	if (n >= len)
		i += ft_putnbr_base(n / len, base);
	i += write(1, &base[n % len], 1);
	return (i);
}

int	ft_format(char c, va_list ap)
{
	if (c == 'd' || c == 'i')
		return (ft_putnbr_pf(va_arg(ap, int)));
	if (c == 'c')
		return (ft_putchar_pf(va_arg(ap, int)));
	if (c == '%')
		return (ft_putchar_pf('%'));
	if (c == 's')
		return (ft_putstr_pf(va_arg(ap, char *)));
	if (c == 'u')
		return (ft_putnbr_base(va_arg(ap, unsigned int), "0123456789"));
	if (c == 'x')
		return (ft_putnbr_base(va_arg(ap, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_putnbr_base(va_arg(ap, unsigned int), "0123456789ABCDEF"));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list		ap;
	long int	i;
	int			compteur;

	va_start(ap, format);
	compteur = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			compteur += ft_format(format[i], ap);
			i++;
		}
		else
		{
			compteur += write(2, &format[i], 1);
			i++;
		}
	}
	va_end(ap);
	return (compteur);
}
