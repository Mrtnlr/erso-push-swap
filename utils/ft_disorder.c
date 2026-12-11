/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:24:06 by mlesueur          #+#    #+#             */
/*   Updated: 2026/12/11 22:45:10 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static int	ft_disorder(t_stacknsize *a)
{
	int		not_sort;
	int		pre_sort;
	t_stack	*i;
	t_stack	*j;

	not_sort = 0;
	pre_sort = 0;
	i = *(a->head);
	while (i)
	{
		j = i->next;
		while (j)
		{
			pre_sort++;
			if (i->num > j->num)
				not_sort++;
			j = j->next;
		}
		i = i->next;
	}
	if (pre_sort <= 0)
		return (0);
	return ((int)(((long)not_sort * 10000) / pre_sort));
}

void	ft_select_strat(t_stacknsize *a, t_stacknsize *b, t_selec *strat)
{
	int	disorder;

	disorder = ft_disorder(a);
	if (disorder == 0)
		return ;
	if (strat->strat == 1)
		selection_sort(a, b, strat->bench);
	if (strat->strat == 2)
		chunk_sort(a, b, strat->bench);
	if (strat->strat == 3)
		ft_radix(a, b, strat->bench);
	if (strat->strat == 4)
	{
		if (strat->bench)
			strat->bench->disorder = disorder;
		if (disorder < 2000)
			selection_sort(a, b, strat->bench);
		if (disorder >= 2000 && disorder < 5000)
			chunk_sort(a, b, strat->bench);
		if ((disorder >= 5000))
			ft_radix(a, b, strat->bench);
	}
}
