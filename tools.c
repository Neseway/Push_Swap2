/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbarbara <nbarbara@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:00:05 by fkocialk          #+#    #+#             */
/*   Updated: 2026/12/01 14:17:43 by nbarbara         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	i_put(t_list **a, t_list **b, int i, t_compt	*compteur)
{
	int	k;

	k = 0;
	while (k < i)
	{
		k++;
		ra(a, compteur);
	}
	pa(a, b, compteur);
	while (k > 0)
	{
		k--;
		rra(a, compteur);
	}
}


void rra(t_list	**chaine, t_compt *compteur)
{
	t_list	*last;
	t_list	*avantlast;

	if (!*chaine || !(*chaine)->next)
		return ;
	compteur->rra += 1;
	last = *chaine;
	avantlast = *chaine;
	last = ft_lstlast(last);
	ft_lstadd_front(chaine,last);
	while (avantlast->next != last)
		avantlast = avantlast->next;
	avantlast->next = NULL;
	write(1, "rra\n", 4);
}
void rrb(t_list	**chaine, t_compt *compteur)
{
	t_list	*last;
	t_list	*avantlast;

	if (!*chaine || !(*chaine)->next)
		return ;
	compteur->rrb += 1;
	last = *chaine;
	avantlast = *chaine;
	last = ft_lstlast(last);
	ft_lstadd_front(chaine,last);
	while (avantlast->next != last)
		avantlast = avantlast->next;
	avantlast->next = NULL;
	write(1, "rrb\n", 4);
}

void swap(t_list	**chaine)
{
	t_list	*top; // stock le premier element

	top = *chaine; // stock le premier maillont
	*chaine = (*chaine)->next; // le pointeur sur le premier maillon pointe sur le deuxieme
	top->next = (*chaine)->next; // on fa0it pointer top vers la suite de la chaine
	(*chaine)->next = top; // on fait pointer le 2 vers le 1 apres avoir fait 1 vers 3 pour ne pas perdre la suite
}

