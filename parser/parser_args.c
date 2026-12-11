/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_args.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:14 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 21:51:49 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	ft_dup(int i, t_stack **head)
{
	t_stack	*cur;

	cur = *head;
	while (cur)
	{
		if (cur->num == i)
			return (1);
		cur = cur->next;
	}
	return (0);
}

int	ft_get_stack_a(int i, char **arg, t_stacknsize *stack, int j)
{
	int		k;
	t_res	res;

	while (j < i)
	{
		k = 0;
		while (arg[j][k])
		{
			res = ft_atoi(&(arg[j][k]));
			if (!res.status)
				return (ft_clean(stack->head), 0);
			if (ft_dup(res.result, stack->head))
				return (ft_clean(stack->head), 0);
			if (!ft_addback(stack->head, ft_new(res.result)))
				return (0);
			k += res.numlen;
			stack->size += 1;
		}
		j++;
	}
	return (1);
}

int	ft_strcmp(char *s1, char *s2)
{
	if (!s1)
		return (1);
	while (*s1 == *s2 && *s1 && *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	ft_get_select(char **arg, t_selec *selec, int j)
{
	int		i;
	char	*tab[4];

	tab[0] = SIMPLE;
	tab[1] = MEDIUM;
	tab[2] = COMPLEX;
	tab[3] = ADAPT;
	i = 0;
	while (i < 4)
	{
		if (!ft_strcmp(arg[j], tab[i]))
		{
			selec->strat = i + 1;
			return (1);
		}
		i++;
	}
	return (0);
}
