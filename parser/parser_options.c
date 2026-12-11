/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_options.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:18 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 21:55:36 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static t_bench	*ft_new_bench(void)
{
	t_bench	*bench;

	bench = malloc(sizeof(t_bench));
	if (!bench)
		return (NULL);
	bench->ops = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->sa = 0;
	bench->sb = 0;
	return (bench);
}

static int	ft_get_bench(char **arg, t_selec *selec, int j)
{
	t_bench	*bench;

	if (!ft_strcmp(arg[j], BENCH))
	{
		bench = ft_new_bench();
		if (!bench)
			return (free(selec), exit(-1), 0);
		selec->bench = bench;
		return (1);
	}
	return (0);
}

t_selec	*ft_new_selec(void)
{
	t_selec	*new;

	new = malloc(sizeof(t_selec));
	if (!new)
		return (write(1, "Error\n", 6), exit(-1), NULL);
	new->bench = NULL;
	new->strat = 0;
	return (new);
}

void	ft_parser(int i, char **arg, t_stacknsize *stack, t_selec *selec)
{
	int	j;

	j = 0;
	if (i <= 1)
		return (printf("Error\n"), exit(-1));
	if (arg[1][0] == '-')
		j += ft_get_bench(arg, selec, 1);
	if (i > 2 && arg[2][0] == '-' && !(selec->bench))
		j += ft_get_bench(arg, selec, 2);
	if (arg[1][0] == '-')
		j += ft_get_select(arg, selec, 1);
	if (i > 2 && arg[2][0] == '-' && !(selec->strat))
		j += ft_get_select(arg, selec, 2);
	if (!ft_get_stack_a(i, arg, stack, j + 1))
		return (printf("Error\n"), free(selec->bench), free(selec), exit(-1));
}
