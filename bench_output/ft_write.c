/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:07 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:05:08 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

void	ft_write(t_bench *bench)
{
	ft_write_disorder(bench);
	ft_write_strat(bench);
	write(2, "[bench] total_ops: ", 19);
	ft_putnbr(bench->ops);
	write(2, "\n", 1);
	ft_write_one(bench);
	ft_write_two(bench);
}
