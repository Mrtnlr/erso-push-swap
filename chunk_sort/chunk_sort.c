/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:50:06 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:50:35 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

void	get_index(t_stack **a)
{
	t_stack	*current;
	t_stack	*index;
	int		i;

	current = *a;
	while (current)
	{
		i = 0;
		index = *a;
		while (index)
		{
			if (index->num < current->num)
				i++;
			index = index->next;
		}
		current->index = i;
		current = current->next;
	}
}

int	lenstack(t_stack **a)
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

static double	racine(double n)
{
	double	x;
	double	precision;

	if (n <= 0)
		return (0.0);
	x = n;
	precision = 0.000001;
	while ((x * x - n) > precision || (n - x * x) > precision)
		x = 0.5 * (x + n / x);
	return (x);
}

void	pre_sort(t_stack **a, int chunk, t_stack **b, t_bench *bench)
{
	int	push;
	int	lenchunk;
	int	len;

	len = lenstack(a);
	lenchunk = chunk;
	while (*a && chunk - lenchunk < len)
	{
		push = 0;
		while (*a && push < lenchunk)
		{
			if ((*a)->index < chunk && ++push)
				pb(a, b, bench);
			else
				ra(a, bench);
		}
		chunk += lenchunk;
	}
}

void	chunk_sort(t_stacknsize *a, t_stacknsize *b, t_bench *bench)
{
	double	nbr_chunk;
	int		entier;
	int		chunck;
	int		len;

	len = lenstack(a->head);
	nbr_chunk = racine((double)len);
	entier = (int)nbr_chunk;
	if (nbr_chunk > (double)entier)
		entier += 1;
	get_index(a->head);
	chunck = len / entier;
	pre_sort(a->head, chunck, b->head, bench);
	selection_sort(a, b, bench);
}
