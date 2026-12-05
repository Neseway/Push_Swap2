/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:54:01 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/05 13:14:05 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static size_t	ft_strlenlimit(const char *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	size_t	i;
	size_t	n;

	if (s == NULL)
		return (NULL);
	n = 0;
	if (start < ft_strlen(s))
		n = ft_strlenlimit(&s[start], len);
	res = malloc((n + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	i = 0;
	while (i < n)
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
/*
#include <stdio.h>

int	main(void)
{
char	*r;

r = ft_substr("bonjour", 3, 2);
printf("[%s]\n", r);
free(r);
return (0);
}*/
