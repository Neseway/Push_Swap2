/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr_pf.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: nbarbara <nbarbara@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 15:28:04 by nbarbara         #+#    #+#              */
/*   Updated: 2026/12/03 15:28:05 by nbarbara        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sizeint(long int n)
{
	int	i;

	i = 0;
	if (n <= 0)
	{
		n = -n;
		i++;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

int	ft_putnbr_pf(int nb)
{
	char	nbr;
	int		i;

	i = ft_sizeint(nb);
	if (nb == -2147483648)
	{
		write(2, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		write(2, "-", 1);
		nb *= -1;
	}
	if (nb > 9)
		ft_putnbr_pf(nb / 10);
	nbr = nb % 10 + '0';
	write(2, &nbr, 1);
	return (i);
}
