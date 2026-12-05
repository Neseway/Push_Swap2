/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:00:14 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/05 13:57:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h> // remplace ca par printf et mais put str en 2 juste pour le bench et pour les erreur

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		write(1, &str[i++], 1);
}

int	set_atoi(const char *nptr, long int *n)
{
	int	signe;
	int	i;

	i = 0;
	signe = 1;
	if (nptr[0] == '-')
	{
		signe = -1;
		i++;
	}
	*n = 0;
	while (nptr[i])
	{
		if (*n > INT_MAX || signe * *n < INT_MIN)
			return (1);
		if (nptr[i] < '0' || '9' < nptr[i])
			return (1);
		*n *= 10;
		*n += nptr[i] - '0';
		i++;
	}
	*n *= signe;
	return (0);
}

int	*int_cpy(int n)
{
	int	*pn;

	pn = malloc(sizeof(int));
	*pn = n;
	return (pn);
}

t_flags	*init_flags(t_flags *flags)
{
	flags->simple = 0;
	flags->medium = 0;
	flags->complex = 0;
	flags->bench = 0;
	flags->total = 0;
	return (flags);
}

static int	check_flag(t_flags *flags, char *str)
{
	if (ft_strncmp(str, "--bench", 8) == 0)
		flags->bench += 1;
	else if (ft_strncmp(str, "--simple", 9) == 0)
	{
		flags->simple += 1;
		flags->total += 1;
	}
	else if (ft_strncmp(str, "--medium", 9) == 0)
	{
		flags->medium += 1;
		flags->total += 1;
	}
	else if (ft_strncmp(str, "--complex", 10) == 0)
	{
		flags->complex += 1;
		flags->total += 1;
	}
	else
		return (0);
	return (1);
}
int	checkeur(t_data *d, t_flags *flags, char *str)
{
    long int    n;

    if (check_flag(flags, str))
        return (0);
    if (set_atoi(str, &n) == 1)
        return (1);
    ft_lstadd_front(&d->a, ft_lstnew(int_cpy(n)));
    return (0);
}

int	handle_input(int argc, char **argv)
{
	int			i;
	int			j;
	t_data		d;
	char		**strs;
	t_flags		flags;

	i = argc - 1;
	d.a = NULL;
	d.b = NULL;
	init_flags(&flags);
	ini_structure(&d.compteur);
	while (i > 0)
	{
		strs = ft_split(argv[i], ' ');
		j = 0;
		while (strs[j])
		{
			if (checkeur(&d, &flags, strs[j]))
				return (1);
			j++;
		}
		i--;
	}
	if (flags.total > 1 || flags.bench > 1)
		return (1);
	d.disorder = compute_disorder(d.a);
	mode(&d, &flags);
	if (flags.bench)
		print_bench(&d.compteur, d.disorder);
	printlst(d.a);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		ft_putstr(argv[0]);
	}
	else
	{
		if (handle_input(argc, argv))
			write(2, "Error\n", 6);
	}
	return (0);
}
