/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complex.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: nbarbara <nbarbara@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 15:36:55 by nbarbara         #+#    #+#              */
/*   Updated: 2026/12/03 15:48:49 by nbarbara        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	build_bloc(t_data *d, t_list **a, t_list **b, int size)
{
	int	i;

	if (size == 1)
	{
		pa(a, b, &d->compteur);
		return ;
	}
	i = size / 2;
	while (i > 0)
	{
		build_bloc(d, a, b, i);
		i /= 2;
	}
	i = 1;
	while (i < size / 2)
	{
		merge(d, i, i, -1);
		i *= 2;
	}
	merge(d, i, i, -1);
}

void	complex_sort(t_data *d)
{
	int		i;
	int		j;
	int		size_b;
	int		size_a;
	t_list	**a;
	t_list	**b;

	a = &d->a;
	b = &d->b;
	size_a = ft_lstsize(*a);
	i = 1;
	while (2 * i <= size_a)
		i *= 2;
	build_bloc(d, a, b, i);
	size_b = i;
	size_a -= i;
	while (size_a)
	{
		i = 1;
		while (2 * i <= size_a)
			i *= 2;
		j = 0;
		while (j++ < i)
			pa(a, b, &d->compteur);
		build_bloc(d, b, a, i);
		merge(d, i, size_b, -1);
		size_b += i;
		size_a -= i;
	}
}
