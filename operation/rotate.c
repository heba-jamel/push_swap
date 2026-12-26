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

static void	rotate(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || !stack->head || !stack->head->next)
		return ;
	tmp = stack->head;
	stack->head = stack->head->next;
	stack->head->prev = NULL;
	stack->last->next = tmp;
	tmp->prev = stack->last;
	tmp->next = NULL;
	stack->last = tmp;
}

void	ra(t_stack *a)
{
	rotate(a);
	write(1, "ra\n", 3);
	if (a->bench)
		a->bench->ra++;
}

void	rb(t_stack *b)
{
	rotate(b);
	write(1, "rb\n", 3);
	if (b->bench)
		b->bench->rb++;
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	if (a->bench)
		a->bench->rr++;
}
