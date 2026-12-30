/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 17:41:16 by labu-mus          #+#    #+#             */
/*   Updated: 2026/10/31 17:41:20 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || !stack->head || !stack->head->next)
		return (0);
	tmp = stack->head;
	stack->head = stack->head->next;
	stack->head->prev = NULL;
	stack->last->next = tmp;
	tmp->prev = stack->last;
	tmp->next = NULL;
	stack->last = tmp;
	return (1);
}

void	ra(t_stack *a)
{
	if (!rotate(a))
		return ;
	write(1, "ra\n", 3);
	if (a->bench)
		a->bench->ra++;
}

void	rb(t_stack *b)
{
	if (!rotate(b))
		return ;
	write(1, "rb\n", 3);
	if (b->bench)
		b->bench->rb++;
}

void	rr(t_stack *a, t_stack *b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate(a);
	rotated_b = rotate(b);
	if (!rotated_a && !rotated_b)
		return ;
	write(1, "rr\n", 3);
	if (a->bench)
		a->bench->rr++;
}
