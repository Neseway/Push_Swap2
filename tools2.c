/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   tools2.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: nbarbara <nbarbara@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 15:27:31 by nbarbara         #+#    #+#              */
/*   Updated: 2026/12/03 15:27:31 by nbarbara        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	ini_structure(t_compt *compteur)
{
	compteur->pb = 0;
	compteur->pa = 0;
	compteur->ra = 0;
	compteur->rb = 0;
	compteur->rra = 0;
	compteur->rrb = 0;
}

void	pa(t_list **a, t_list **b, t_compt *compteur)
{
	t_list	*topa;

	if (*a == NULL)
		return ;
	compteur->pb += 1;
	topa = *a;
	*a = topa->next;
	topa->next = NULL;
	ft_lstadd_front(b, topa);
	write(1, "pb\n", 3);
}

void	pb(t_list **a, t_list **b, t_compt *compteur)
{
	t_list	*topa;

	if (*a == NULL)
		return ;
	compteur->pa += 1;
	topa = *a;
	*a = topa->next;
	topa->next = NULL;
	ft_lstadd_front(b, topa);
	write(1, "pa\n", 3);
}

void	ra(t_list **chaine, t_compt *compteur)
{
	t_list	*first;

	first = *chaine;
	if (!first || !first->next)
		return ;
	compteur->ra += 1;
	*chaine = (*chaine)->next;
	first->next = NULL;
	ft_lstadd_back(chaine, first);
	write(1, "ra\n", 3);
}

void	rb(t_list **chaine, t_compt *compteur)
{
	t_list	*first;

	first = *chaine;
	if (!first || !first->next)
		return ;
	compteur->rb += 1;
	*chaine = (*chaine)->next;
	first->next = NULL;
	ft_lstadd_back(chaine, first);
	write(1, "rb\n", 3);
}
