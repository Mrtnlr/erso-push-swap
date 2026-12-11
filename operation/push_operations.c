/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:49:40 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:49:42 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	swap_top(t_stack **src, t_stack **dst)
{
	t_stack	*top;

	if (!src || !*src || !dst)
		return (0);
	top = *src;
	*src = top->next;
	top->next = *dst;
	*dst = top;
	return (1);
}

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	if (swap_top(b, a))
	{
		if (bench)
		{
			bench->pa += 1;
			bench->ops += 1;
		}
		write(1, "pa\n", 3);
	}
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	if (swap_top(a, b))
	{
		if (bench)
		{
			bench->pb += 1;
			bench->ops += 1;
		}
		write(1, "pb\n", 3);
	}
}
