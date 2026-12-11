/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:49:07 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:52:11 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	lenstack(t_stack **a)
{
	int		i;
	t_stack	*index;

	if (!a || !*a)
		return (0);
	i = 0;
	index = *a;
	while (index)
	{
		i++;
		index = index->next;
	}
	return (i);
}

static int	index_min(t_stack **a)
{
	int		val_min;
	int		index_min;
	int		index;
	t_stack	*current;

	val_min = (*a)->num;
	index_min = 0;
	index = 0;
	current = (*a)->next;
	while (current)
	{
		index++;
		if (current->num < val_min)
		{
			val_min = current->num;
			index_min = index;
		}
		current = current->next;
	}
	return (index_min);
}

static void	to_the_top(t_stack **a, int index, int len, t_bench *bench)
{
	int	nbr_rotate;

	if (!a || !*a || len <= 1 || index <= 0 || index >= len)
		return ;
	if (index <= len / 2)
	{
		nbr_rotate = index;
		while (nbr_rotate-- > 0)
			ra(a, bench);
	}
	else
	{
		nbr_rotate = len - index;
		while (nbr_rotate-- > 0)
			rra(a, bench);
	}
}

void	selection_sort(t_stacknsize *a, t_stacknsize *b, t_bench *bench)
{
	int	len;
	int	index;

	while (*(a->head))
	{
		len = lenstack(a->head);
		index = index_min(a->head);
		to_the_top(a->head, index, len, bench);
		pb(a->head, b->head, bench);
	}
	while (*(b->head))
		pa(a->head, b->head, bench);
}
