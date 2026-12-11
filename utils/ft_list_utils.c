/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nida-sil <nida-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:05:02 by nida-sil          #+#    #+#             */
/*   Updated: 2026/12/11 21:51:32 by nida-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

int	ft_addback(t_stack **head, t_stack *new)
{
	t_stack	*cur;

	if (!new)
		return (ft_clean(head), 0);
	if (!*head)
		return (*head = new, 1);
	cur = *head;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
	return (1);
}

t_stack	*ft_new(int data)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->num = data;
	new->next = NULL;
	return (new);
}

void	ft_clean(t_stack **head)
{
	t_stack	*next;

	if (!*head)
		return ;
	while (*head)
	{
		next = (*head)->next;
		free(*head);
		*head = next;
	}
	head = NULL;
}

int	ft_stack_size(t_stack *head)
{
	int	i;

	i = 0;
	while (head)
	{
		i++;
		head = head->next;
	}
	return (i);
}
