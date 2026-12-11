/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:42 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:05:42 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

void	ft_radix(t_stacknsize *a, t_stacknsize *b, t_bench *bench)
{
	t_bloc	start;

	start.size = a->size;
	start.where = HA;
	start.mask = ft_init_mask(*(a->head));
	ft_sort_bloc(a, b, start, bench);
}
