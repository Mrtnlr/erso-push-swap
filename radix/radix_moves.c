/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:34 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:08:38 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

void	ft_move(t_stacknsize *c, t_stacknsize *d, t_site *site, t_bench *bench)
{
	t_stack	**a;
	t_stack	**b;

	a = c->head;
	b = d->head;
	if (site[0] == BA && site[1] == HA)
		ra(a, bench);
	else if (site[0] == BB && site[1] == HB)
		rb(b, bench);
	else if ((site[0] == HB && site[1] == HA) || (site[0] == HB
			&& site[1] == BA))
	{
		pb(a, b, bench);
		c->size -= 1;
		d->size += 1;
	}
	else if ((site[0] == HA && site[1] == HB) || (site[0] == HA
			&& site[1] == BB))
	{
		pa(a, b, bench);
		d->size -= 1;
		c->size += 1;
	}
}

int	ft_move_one(t_stacknsize *a, t_stacknsize *b, t_bloc *bloc, t_bench *bench)
{
	t_site	site[2];

	if ((*bloc).where == BA)
	{
		rra(a->head, bench);
		(*bloc).where = HA;
	}
	if ((*bloc).where == BB)
	{
		rrb(b->head, bench);
		(*bloc).where = HB;
	}
	site[0] = HA;
	site[1] = (*bloc).where;
	ft_move(a, b, site, bench);
	return (1);
}

static void	ft_helper_two(t_stacknsize **a, t_stacknsize **b, t_bench *bench)
{
	t_stack	**head_a;
	t_stack	**head_b;

	head_a = (*a)->head;
	head_b = (*b)->head;
	if ((*head_b)->num < ((*head_b)->next)->num)
		sb(head_b, bench);
	pa(head_a, head_b, bench);
	pa(head_a, head_b, bench);
	(*a)->size += 2;
	(*b)->size -= 2;
}

int	ft_move_two(t_stacknsize *a, t_stacknsize *b, t_bloc bloc, t_bench *bench)
{
	t_stack	**head_a;

	head_a = a->head;
	if (bloc.where == HA)
	{
		if ((*head_a)->num > ((*head_a)->next)->num)
			sa(head_a, bench);
		return (1);
	}
	if (bloc.where == HB)
	{
		ft_helper_two(&a, &b, bench);
		return (1);
	}
	if (bloc.where == BA)
	{
		rra(head_a, bench);
		rra(head_a, bench);
		if ((*head_a)->num > ((*head_a)->next)->num)
			sa(head_a, bench);
		return (1);
	}
	return (0);
}

void	ft_rx_sx_rrx(t_stack **head, int where, t_bench *bench)
{
	if (where)
	{
		ra(head, bench);
		sa(head, bench);
		rra(head, bench);
	}
	else
	{
		rb(head, bench);
		sb(head, bench);
		rrb(head, bench);
	}
}
