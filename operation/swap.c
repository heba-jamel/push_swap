/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:36:01 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 14:39:07 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	swap(t_stack *stack)
{
	int	temp;

	if (!stack || !stack->head || !stack->head->next)
		return (0);
	temp = stack->head->data;
	stack->head->data = stack->head->next->data;
	stack->head->next->data = temp;
	return (1);
}

void	sa(t_stack *stackA)
{
	if (!swap(stackA))
		return ;
	write(1, "sa\n", 3);
	if (stackA->bench)
		stackA->bench->sa++;
}

void	sb(t_stack *stackB)
{
	if (!swap(stackB))
		return ;
	write(1, "sb\n", 3);
	if (stackB->bench)
		stackB->bench->sb++;
}

void	ss(t_stack *stackA, t_stack *stackB)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = swap(stackA);
	swapped_b = swap(stackB);
	if (!swapped_a && !swapped_b)
		return ;
	write(1, "ss\n", 3);
	if (stackA->bench)
		stackA->bench->ss++;
}
