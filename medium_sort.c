/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:21:32 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/05 15:19:30 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

void	merge(t_data *d, int size_a, int size_b, int order)
{
	int	i;
	int	k;
	int	va;
	int	vb;

	k = 0;
	i = 0;
	while (i < size_a)
	{
		va = *d->a->content;
		vb = *d->b->content;
		while (d->a && d->b && order * va > order * vb && k < size_b + i)
		{
			k++;
			rb(&d->b, &d->compteur);
		}
		pa(&d->a, &d->b, &d->compteur);
		i++;
	}
	while (k-- > 0)
		rrb(&d->b, &d->compteur);
}

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (i - 1);
}

void	medium_sort(t_data *d)
{
	int	size_a;
	int	size_b;
	int	bloc_size;

	size_a = ft_lstsize(d->a);
	bloc_size = ft_sqrt(size_a);
	sortsimple(d, bloc_size, 'b', -1);
	size_a -= bloc_size;
	size_b = bloc_size;
	while (size_a > bloc_size)
	{
		sortsimple(d, bloc_size, 'a', -1);
		merge(d, bloc_size, size_b, -1);
		size_a -= bloc_size;
		size_b += bloc_size;
	}
	sortsimple(d, size_a, 'a', -1);
	merge(d, size_a, size_b, -1);
	size_b += size_a;
	while (size_b)
	{
		pb(&d->b, &d->a, &d->compteur);
		size_b--;
	}
}
