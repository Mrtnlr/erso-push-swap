/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:49:23 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:49:28 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	return (1);
}

void	ra(t_stack **a, t_bench *bench)
{
	if (rotate(a))
	{
		if (bench)
		{
			bench->ra += 1;
			bench->ops += 1;
		}
		write(1, "ra\n", 3);
	}
}

void	rb(t_stack **b, t_bench *bench)
{
	if (rotate(b))
	{
		if (bench)
		{
			bench->rb += 1;
			bench->ops += 1;
		}
		write(1, "rb\n", 3);
	}
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	temp_a;
	int	temp_b;

	temp_a = rotate(a);
	temp_b = rotate(b);
	if (temp_a || temp_b)
	{
		if (bench)
		{
			bench->rr += 1;
			bench->ops += 1;
		}
		write(1, "rr\n", 3);
	}
}
