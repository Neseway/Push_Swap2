/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbarbara <nbarbara@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 07:54:29 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/04 13:45:29 by nbarbara         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static size_t	ft_countwords(char const *s, char c)
{
	size_t	i;
	size_t	compteur;

	i = 0;
	compteur = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
			compteur++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (compteur);
}

char	**ft_split(char const *s, char c)
{
	size_t	j;
	size_t	i;
	size_t	depart;
	char	**tab;

	i = 0;
	j = 0;
	tab = malloc((ft_countwords(s, c) + 1) * sizeof(char *));
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		depart = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > depart)
		{
			tab[j] = ft_substr(s, depart, i - depart);
			j++;
		}
	}
	tab[j] = NULL;
	return (tab);
}
/*
#include <stdio.h>
int	main(void)
{
char	**tab;
int		i;

tab = ft_split("yo le gang", ' ');
i = 0;
while (tab[i])
{
printf("[%d] = [%s]\n", i, tab[i]);
free(tab[i]); // liber comme la reine des neige chaque mot
i++;
}
free(tab);// puis le tableau lui-même
return (0);
}*/
