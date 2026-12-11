/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:36 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:30:20 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	ft_end(t_stacknsize *a, t_stacknsize *b, t_bloc bloc,
		t_bench *bench)
{
	if (bloc.size == 0)
		return (1);
	if (bloc.size == 1 || bloc.mask == 0)
		return (ft_move_one(a, b, &bloc, bench));
	if (bloc.size == 2)
		return (ft_move_two(a, b, bloc, bench));
	if (bloc.size == 3)
		return (ft_move_three(a, b, bloc, bench));
	return (0);
}

static void	ft_mask_bloc(t_stack **a, t_mask *mask, t_bloc *new)
{
	(*mask).mask_a = (unsigned int)((*a)->num) | (*mask).mask_a;
	(*mask).mask_b = (unsigned int)((*a)->num) & (*mask).mask_b;
	(*new).size += 1;
}

static void	ft_site_init(t_stacknsize *a, t_stacknsize *b, t_bloc *bloc)
{
	if ((a->size == (*bloc).size) && ((*bloc).where == BA))
		(*bloc).where = HA;
	if ((b->size == (*bloc).size) && ((*bloc).where == BB))
		(*bloc).where = HB;
}

static void	ft_loop_helper(t_stacknsize *a, t_stacknsize *b, t_bloc *bloc,
		t_bench *bench)
{
	if ((*bloc).where == BA)
		rra(a->head, bench);
	else if ((*bloc).where == BB)
		rrb(b->head, bench);
}

void	ft_sort_bloc(t_stacknsize *a, t_stacknsize *b, t_bloc bloc,
		t_bench *bench)
{
	t_mask	tmp[2];
	t_bloc	ab[2];
	t_stack	**src;
	t_site	site[2];
	int		i;

	ft_site_init(a, b, &bloc);
	ft_mask_init(&tmp[0], &tmp[1]);
	ft_bloc_init(bloc.where, &ab[0], &ab[1]);
	ft_src_init(a->head, b->head, bloc.where, &src);
	if (ft_end(a, b, bloc, bench))
		return ;
	while (ab[0].size + ab[1].size < bloc.size)
	{
		ft_loop_helper(a, b, &bloc, bench);
		i = (((*src)->num ^ (unsigned int)INT_MIN) & bloc.mask) != 0;
		ft_mask_bloc(src, &tmp[i], &ab[i]);
		site[0] = ab[i].where;
		site[1] = bloc.where;
		ft_move(a, b, site, bench);
	}
	ab[0].mask = ft_getbit(tmp[0].mask_a ^ tmp[0].mask_b);
	ab[1].mask = ft_getbit(tmp[1].mask_a ^ tmp[1].mask_b);
	ft_sort_bloc(a, b, ab[1], bench);
	ft_sort_bloc(a, b, ab[0], bench);
}
