/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbarbara <nbarbara@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 14:39:22 by nbarbara          #+#    #+#             */
/*   Updated: 2026/11/24 10:50:26 by nbarbara         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

t_list	*ft_lstnew(void *ct)
{
	t_list	*t;

	t = malloc(sizeof(t_list));
	if (t == NULL)
		return (NULL);
	t->content = ct;
	t->next = NULL;
	return (t);
}
