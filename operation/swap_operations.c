/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlesueur <mlesueur@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:49:18 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 19:52:17 by mlesueur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../pushswap.h"

static int	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	sa(t_stack **a, t_bench *bench)
{
	if (swap(a))
	{
		if (bench)
		{
			bench->sa += 1;
			bench->ops += 1;
		}
		write(1, "sa\n", 3);
	}
}

void	sb(t_stack **b, t_bench *bench)
{
	if (swap(b))
	{
		if (bench)
		{
			bench->sb += 1;
			bench->ops += 1;
		}
		write(1, "sb\n", 3);
	}
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	int	temp_a;
	int	temp_b;

	temp_a = swap(a);
	temp_b = swap(b);
	if (temp_a || temp_b)
	{
		if (bench)
		{
			bench->ss += 1;
			bench->ops += 1;
		}
		write(1, "ss\n", 3);
	}
}
