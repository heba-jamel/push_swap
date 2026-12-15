/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_ranks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:40:57 by halomari          #+#    #+#             */
/*   Updated: 2026/12/15 17:14:39 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    assign_ranks(t_stack *stack)
{
	t_node	*curr;
	t_node	*temp;
	int				count;

	if (!stack)
		return ;
	curr = stack->head;
	temp = NULL;
	while (curr)
	{
		count = 0;
		temp = stack->head;
		while (temp)
		{
			if (temp->data < curr->data)
				count++;
			temp = temp->next;
		}
		curr->rank = count;
		curr = curr->next;
	}
}
