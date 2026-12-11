/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_three.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:39 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:09:02 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static void	ft_triple_pa(t_stacknsize *a, t_stacknsize *b, t_bench *bench)
{
	t_stack	**head_a;
	t_stack	**head_b;

	head_a = a->head;
	head_b = b->head;
	pa(head_a, head_b, bench);
	pa(head_a, head_b, bench);
	pa(head_a, head_b, bench);
	a->size += 3;
	b->size -= 3;
}

static void	ft_triple_rra(t_stack **head_a, t_bench *bench)
{
	rra(head_a, bench);
	rra(head_a, bench);
	rra(head_a, bench);
}

static void	ft_check_three_a(t_stack **head_a, t_bench *bench)
{
	if ((*head_a)->num > (*head_a)->next->num)
		sa(head_a, bench);
	if ((*head_a)->next->num > (*head_a)->next->next->num)
		ft_rx_sx_rrx(head_a, 1, bench);
	if ((*head_a)->num > (*head_a)->next->num)
		sa(head_a, bench);
}

static void	ft_check_three_b(t_stack **head_b, t_bench *bench)
{
	if ((*head_b)->num < (*head_b)->next->num)
		sb(head_b, bench);
	if ((*head_b)->next->num < (*head_b)->next->next->num)
		ft_rx_sx_rrx(head_b, 0, bench);
	if ((*head_b)->num < (*head_b)->next->num)
		sb(head_b, bench);
}

int	ft_move_three(t_stacknsize *a, t_stacknsize *b, t_bloc bloc, t_bench *bench)
{
	if (bloc.where == HA)
	{
		ft_check_three_a(a->head, bench);
		return (1);
	}
	if (bloc.where == HB)
	{
		ft_check_three_b(b->head, bench);
		ft_triple_pa(a, b, bench);
		return (1);
	}
	if (bloc.where == BA)
	{
		ft_triple_rra(a->head, bench);
		ft_check_three_a(a->head, bench);
		return (1);
	}
	return (0);
}
