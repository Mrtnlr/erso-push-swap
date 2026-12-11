/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 18:09:46 by nida-sil          #+#    #+#             */
/*   Updated: 2026/11/27 18:17:46 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static t_res	ft_get_res(int statut, int num, int numlen)
{
	t_res	res;

	res.numlen = numlen;
	res.result = num;
	res.status = statut;
	return (res);
}

static t_res	ft_atoib(char *n, int numlen, int sign)
{
	long	numbr;
	int		digits;

	numbr = 0;
	digits = 0;
	while (*n >= '0' && *n <= '9')
	{
		digits++;
		numbr = numbr * 10 + (*n++ - '0');
		if (numbr * sign < INT_MIN || numbr * sign > INT_MAX)
			return (ft_get_res(0, 0, 0));
	}
	if (!digits)
		return (ft_get_res(0, 0, 0));
	return (ft_get_res(1, numbr * sign, numlen + digits));
}

t_res	ft_atoi(char *n)
{
	int	sign;
	int	numlen;

	sign = 1;
	numlen = 0;
	while (*n == ' ' || (*n >= '\t' && *n <= '\r'))
	{
		n++;
		numlen++;
	}
	if (*n == '-' || *n == '+')
	{
		if (*n == '-')
			sign = -1;
		n++;
		numlen++;
	}
	return (ft_atoib(n, numlen, sign));
}
