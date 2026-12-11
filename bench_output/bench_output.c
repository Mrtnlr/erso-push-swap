/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_output.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:04:42 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 19:07:25 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

void	ft_putnbr(int n)
{
	char	c;

	if (n == INT_MIN)
	{
		write(2, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		n = -n;
		write(2, "-", 1);
	}
	if (n >= 10)
		ft_putnbr(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

void	ft_write_disorder(t_bench *bench)
{
	write(2, "[bench] disorder: ", 18);
	ft_putnbr((bench->disorder) / 100);
	write(2, ".", 1);
	ft_putnbr(((bench->disorder) % 100));
	write(2, "%\n", 2);
}

void	ft_write_strat(t_bench *bench)
{
	write(2, "[bench] strategy: ", 18);
	if (bench->strat == 4)
	{
		write(2, "Adaptive / ", 11);
		if (bench->disorder < 2000)
			write(2, "O(n^2)\n", 6);
		else if (bench->disorder < 5000)
			write(2, "O(n√n)\n", 7);
		else if (bench->disorder < 2000)
			write(2, "O(n log n)\n", 11);
	}
	else if (bench->strat == 1)
		write(2, "Simple / O(n^2)\n", 16);
	else if (bench->strat == 2)
		write(2, "Medium / O(n√n)\n", 16);
	else if (bench->strat == 3)
		write(2, "Complex / O(n log n)\n", 21);
}

void	ft_write_one(t_bench *bench)
{
	write(2, "[bench] sa: ", 12);
	ft_putnbr(bench->sa);
	write(2, " sb: ", 5);
	ft_putnbr(bench->sb);
	write(2, " ss: ", 5);
	ft_putnbr(bench->ss);
	write(2, " pa: ", 5);
	ft_putnbr(bench->pa);
	write(2, " pb: ", 5);
	ft_putnbr(bench->pb);
	write(2, "\n", 1);
}

void	ft_write_two(t_bench *bench)
{
	write(2, "[bench] ra: ", 12);
	ft_putnbr(bench->ra);
	write(2, " rb: ", 5);
	ft_putnbr(bench->rb);
	write(2, " rr: ", 5);
	ft_putnbr(bench->rr);
	write(2, " rra: ", 6);
	ft_putnbr(bench->rra);
	write(2, " rrb: ", 6);
	ft_putnbr(bench->rrb);
	write(2, " rrr: ", 6);
	ft_putnbr(bench->rrr);
	write(2, "\n", 1);
}
