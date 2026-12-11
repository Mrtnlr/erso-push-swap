/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:11 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 22:22:47 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

// int	main(int c, char **v)
// {
// 	t_stack			*head_a;
// 	t_stacknsize	ha;
// 	t_stack			*head_b;
// 	t_stacknsize	hb;
// 	t_selec			*selec;
// 	t_bench			*bench;

// 	ha.size = 0;
// 	ha.head = &head_a;
// 	head_a = NULL;
// 	hb.size = 0;
// 	hb.head = &head_b;
// 	head_b = NULL;
// 	selec = ft_new_selec();
// 	ft_parser(c, v, &ha, selec);
// 	if (!selec->strat)
// 		selec->strat = 4;
// 	bench = selec->bench;
// 	ft_radix(&ha, &hb, bench);
// 	if (bench)
// 		ft_write(bench);
// }

int	main(int c, char **v)
{
	t_stacknsize	*ha;
	t_stacknsize	*hb;
	t_selec			*selec;
	t_bench			*bench;

	ha = ft_init_stack();
	hb = ft_init_stack();
	selec = ft_new_selec();
	ft_parser(c, v, ha, selec);
	if (!selec->strat)
		selec->strat = 4;
	bench = selec->bench;
	ft_select_strat(ha, hb, selec);
	if (bench)
		ft_write(bench);
	ft_clean(ha->head);
	ft_clean(hb->head);
	free(ha->head);
	free(hb->head);
	free(ha);
	free(hb);
	return (0);
}
