/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_masks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:31 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:08:28 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

unsigned int	ft_getbit(unsigned int mask)
{
	int	i;

	i = 1;
	while (i < 32 && mask >> i)
	{
		mask = mask | (mask >> i);
		i = i * 2;
	}
	mask = mask ^ (mask >> 1);
	return (mask);
}

unsigned int	ft_init_mask(t_stack *a)
{
	t_mask	b;

	b.mask_a = 0;
	b.mask_b = UINT_MAX;
	while (a)
	{
		b.mask_a = (unsigned int)a->num | b.mask_a;
		b.mask_b = (unsigned int)a->num & b.mask_b;
		a = a->next;
	}
	return (ft_getbit(b.mask_a ^ b.mask_b));
}

void	ft_mask_init(t_mask *a, t_mask *b)
{
	(*a).mask_a = 0;
	(*a).mask_b = UINT_MAX;
	(*b).mask_a = 0;
	(*b).mask_b = UINT_MAX;
}

void	ft_bloc_init(t_site site, t_bloc *a, t_bloc *b)
{
	(*a).size = 0;
	(*b).size = 0;
	if (site == HA)
	{
		(*a).where = HB;
		(*b).where = BA;
	}
	else if (site == HB)
	{
		(*a).where = BB;
		(*b).where = HA;
	}
	else
	{
		(*a).where = HB;
		(*b).where = HA;
	}
}

void	ft_src_init(t_stack **head_a, t_stack **head_b, t_site site,
		t_stack ***src)
{
	if (site == HA || site == BA)
		*src = head_a;
	else
		*src = head_b;
}
