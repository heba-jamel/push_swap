/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:36:01 by halomari          #+#    #+#             */
/*   Updated: 2026/11/04 20:23:24 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *stack)
{
	int	temp;

	if (!stack || !stack->head || !stack->head->next)
		return ;
	temp = stack->head->data;
	stack->head->data = stack->head->next->data;
	stack->head->next->data = temp;
}

void	sa(t_stack *stackA)
{
	swap(stackA);
	write(1, "sa\n", 3);
	if (stackA->bench)
		stackA->bench->sa++;
}

void	sb(t_stack *stackB)
{
	swap(stackB);
	write(1, "sb\n", 3);
	if (stackB->bench)
		 stackB->bench->sb++;
}

void	ss(t_stack *stackA, t_stack *stackB)
{
	swap(stackA);
	swap(stackB);
	write(1, "ss\n", 3);
	if (stackA->bench)
		 stackA->bench->ss++;
}
