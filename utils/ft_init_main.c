/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_main.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:13:51 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 22:21:07 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

t_stacknsize	*ft_init_stack(void)
{
	t_stacknsize *new;

	new = malloc(sizeof(t_stacknsize));
	if (!new)
		return (write(1, "Error\n", 6), exit(-1), NULL);

	new->size = 0;
	new->head = malloc(sizeof(t_stack *));
	if (!new->head)
		return (write(1, "Error\n", 6), free(new), exit(-1), NULL);
	*new->head = NULL;
	return (new);
}