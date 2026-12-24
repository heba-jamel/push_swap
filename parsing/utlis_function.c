/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utlis_function.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:40:43 by labu-mus          #+#    #+#             */
/*   Updated: 2026/12/02 14:41:19 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s2[i] && s1[i] && s2[i] == s1[i])
		i++;
	return (s1[i] - s2[i]);
}

void	init_config(t_config *config)
{
	if (!config)
		return ;
	config->strategy = ADAPTIVE;
	config->bench = 0;
	config->numbers_start = 1;
}

void	add_back(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	if (!stack->head)
	{
		stack->head = node;
		stack->last = node;
	}
	else
	{
		stack->last->next = node;
		node->prev = stack->last;
		node->next = NULL;
		stack->last = node;
	}
	stack->size += 1;
}
