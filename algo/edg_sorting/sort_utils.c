/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:15:09 by labu-mus          #+#    #+#             */
/*   Updated: 2026/12/15 17:15:11 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*node;

	if (!stack || !stack->head)
		return (1);
	node = stack->head;
	while (node->next)
	{
		if (node->data > node->next->data)
			return (0);
		node = node->next;
	}
	return (1);
}

int	min_position(t_stack *stack)
{
	t_node	*node;
	int		min;
	int		pos;
	int		i;

	node = stack->head;
	min = node->data;
	pos = 0;
	i = 0;
	while (node)
	{
		if (node->data < min)
		{
			min = node->data;
			pos = i;
		}
		node = node->next;
		i++;
	}
	return (pos);
}

void	bring_to_top_a(t_stack *a, int pos)
{
	int	i;

	i = 0;
	if (pos <= a->size / 2)
	{
		while (i < pos)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		while (i < a->size - pos)
		{
			rra(a);
			i++;
		}
	}
}
