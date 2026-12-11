/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operations.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:49:33 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:49:35 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	rev_rotate(t_stack **stack)
{
	t_stack	*prev;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_stack **a, t_bench *bench)
{
	if (rev_rotate(a))
	{
		if (bench)
		{
			bench->rra += 1;
			bench->ops += 1;
		}
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack **b, t_bench *bench)
{
	if (rev_rotate(b))
	{
		if (bench)
		{
			bench->rra += 1;
			bench->ops += 1;
		}
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	temp_a;
	int	temp_b;

	temp_a = rev_rotate(a);
	temp_b = rev_rotate(b);
	if (temp_a || temp_b)
	{
		if (bench)
		{
			bench->rrr += 1;
			bench->ops += 1;
		}
		write(1, "rrr\n", 4);
	}
}
