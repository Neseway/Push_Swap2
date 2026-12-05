/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:22:30 by nbarbara          #+#    #+#             */
/*   Updated: 2026/12/05 13:17:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

typedef struct s_list
{
	int				*content;
	struct s_list	*next;
}	t_list;

typedef struct s_compt
{
	int	ra;
	int	rra;
	int	rrb;
	int	rb;
	int	pb;
	int	pa;
}	t_compt;

typedef struct s_data
{
	t_list	*a;
	t_list	*b;
	t_compt	compteur;
	float	disorder;
}	t_data;

typedef struct s_flags
{
	int	simple;
	int	medium;
	int	complex;
	int	total;
	int	bench;
}	t_flags;

void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstadd_front(t_list **lst, t_list *new);
void			ft_lstclear(t_list **lst, void (*del)(void *));
void			ft_lstdelone(t_list *lst, void (*del)(void *));
void			ft_lstiter(t_list *lst, void (*f)(void *));
t_list			*ft_lstlast(t_list *lst);
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
t_list			*ft_lstnew(void *ct);
unsigned int	ft_lstsize(t_list *lst);
void			printlst(t_list *lst);
void			rra(t_list **chaine, t_compt *compteur);
void			rrb(t_list **chaine, t_compt *compteur);
void			ra(t_list **chaine, t_compt *compteur);
void			rb(t_list **chaine, t_compt *compteur);
void			pb(t_list **a, t_list **b, t_compt *compteur);
void			sswap(t_list **chaine);
void			pa(t_list **a, t_list **b, t_compt *compteur);
void			sortsimple(t_data *d, int size, char dest, int order);
void			i_put(t_list **a, t_list **b, int i, t_compt *compteur);
void			medium_sort(t_data *d);
void			ini_structure(t_compt *compteur);
void			print_bench(t_compt *compteur, float disorder);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
void			ft_putnbr_fd(int n, int fd);
void			ft_putnbrfloat(float nb);
void			ft_putchar_fd(char c, int fd);
float			compute_disorder(t_list *a);
int				ft_printf(const char *format, ...);
int				ft_format(char c, va_list ap);
int				ft_putchar_pf(char c);
int				ft_putstr_pf(char *s);
int				ft_putnbr_pf(int nb);
int				ft_putnbr_base(unsigned long n, char *base);
size_t			ft_strlen(const char *s);
void			merge(t_data *d, int size_a, int size_b, int order);
void	mode(t_data *d, t_flags *flags);
char	**ft_split(char const *s, char c);

void	complex_sort(t_data *d);
int    checkeur(t_data *d, t_flags *flags, char *str);
t_flags	*init_flags(t_flags *flags);
char	*ft_substr(char const *s, unsigned int start, size_t len);

#endif
