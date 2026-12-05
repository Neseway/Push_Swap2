/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:21:26 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/05 13:40:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_compt *compteur, float disorder)
{
	int	total_ops;

	total_ops = compteur->pa + compteur->pb + compteur->ra;
	total_ops += compteur->rb + compteur->rra + compteur->rrb;
	ft_printf("[bench] disorder: ");
	ft_putnbrfloat(disorder);
	ft_printf("%%\n");
	ft_printf("[bench] total_ops: %d\n", total_ops);
	ft_printf("[bench] pa: %d pb: %d ", compteur->pa, compteur->pb);
	ft_printf("ra: %d rb: %d ", compteur->ra, compteur->rb);
	ft_printf("rra: %d rrb: %d\n", compteur->rra, compteur->rrb);
}

void	mode(t_data *d, t_flags *flags)
{
	if (flags->simple != 0)
		sortsimple(d, ft_lstsize(d->a), 'a', 1);
	else if (flags->medium != 0)
		medium_sort(d);
	else if (flags->complex != 0)
		complex_sort(d);
}


float	compute_disorder(t_list *a)
{
	t_list	*b;
	float	mistakes;
	float	pairs;

	mistakes = 0;
	pairs = 0;
	if (a == NULL)
		return (0);
	while (a->next)
	{
		b = a->next;
		while (b)
		{
			if (*a->content > *b->content)
				mistakes++;
			pairs++;
			b = b->next;
		}
		a = a->next;
	}
	if (pairs == 0)
		return (0);
	return (mistakes / pairs);
}

void	ft_putnbrfloat(float nb)
{
	int	numbre;

	numbre = nb * 10000;
	ft_putnbr_fd(numbre / 100, 2);
	ft_putchar_fd('.', 2);
	if (numbre % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(numbre % 100, 2);
	write(2, "%", 1);
}
