/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortsimple.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbarbara <nbarbara@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:28:28 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/04 10:28:03 by nbarbara         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	extremum_index(t_list *nombre, int size, int order)
{
	int	extremum;
	int	i;
	int	compteur;

	i = 0;
	compteur = 0;
	extremum = *(int *) nombre->content;
	while (nombre != NULL && compteur < size)
	{
		if (extremum * order > *(int *) nombre->content * order)
		{
			extremum = *(int *) nombre->content;
			i = compteur;
		}
		compteur++;
		nombre = nombre->next;
	}
	return (i);
}

void	sortsimple(t_data *d, int size, char dest, int order)
{
	int	i_min;
	int	temp;

	if (size == 0)
		return ;
	if (dest == 'b')
		order *= -1;
	i_min = 0;
	temp = size;
	while (size > 0)
	{
		i_min = extremum_index(d->a, size, order);
		i_put(&d->a, &d->b, i_min, &d->compteur);
		size--;
	}
	if (dest == 'a')
	{
		while (temp > 0)
		{
			pb(&d->b, &d->a, &d->compteur);
			temp--;
		}
	}
}

void	printlst(t_list *lst)
{
	while (lst != NULL)
	{
		printf("%d -> ", *(int *) lst->content);
		lst = lst->next;
	}
	printf("\n--\n");
}

void	print2lst(t_list *a, t_list *b)
{
	printf("a: ");
	while (a != NULL)
	{
		printf("%d -> ", *(int *) a->content);
		a = a->next;
	}
	printf("\nb: ");
	while (b != NULL)
	{
		ft_printf("%d -> ", *(int *) b->content);
		b = b->next;
	}
	printf("\n--\n");
}
