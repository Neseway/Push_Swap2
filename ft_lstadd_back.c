/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbarbara <nbarbara@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:37:58 by nbarbara          #+#    #+#             */
/*   Updated: 2026/11/24 10:52:52 by nbarbara         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*footing;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	footing = *lst;
	while (footing->next != NULL)
		footing = footing->next;
	footing->next = new;
}
/*
#include <stdio.h>
#include <stdlib.h>
#include "ft_lstnew.c"
#include "ft_lstsize.c"
// Affiche la liste du debut a la fin, puis libere tous les maillons.
static void	afficher_et_liberer(t_list *lst)
{
t_list	*tmp;

printf("liste : ");
while (lst != NULL)
{
printf("[%s] ", (char *)lst->content);  // content est un void *,
tmp = lst->next;                        // on retient le suivant AVANT de liberer
free(lst);                              // sinon on perd le fil de la liste
lst = tmp;
}
printf("\n");
}

int	main(void)
{
t_list	*lst;

lst = NULL;                                 // on part d'une liste vide

ft_lstadd_back(&lst, ft_lstnew("un"));
printf("apres 1 ajout  -> taille %u\n", ft_lstsize(lst));   // attendu : 1

ft_lstadd_back(&lst, ft_lstnew("deux"));
printf("apres 2 ajouts -> taille %u\n", ft_lstsize(lst));   // attendu : 2

ft_lstadd_back(&lst, ft_lstnew("trois"));
printf("apres 3 ajouts -> taille %u\n", ft_lstsize(lst));   // attendu : 3

afficher_et_liberer(lst);
return (0);
}*/
