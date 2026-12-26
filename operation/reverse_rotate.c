/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 18:51:26 by labu-mus          #+#    #+#             */
/*   Updated: 2026/10/31 18:51:26 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || !stack->last || !stack->last->prev)
		return ;
	tmp = stack->last;
	stack->last = stack->last->prev;
	stack-> last->next = NULL;
	tmp->next = stack->head;
	stack-> head->prev = tmp;
	tmp->prev = NULL;
	stack->head = tmp;
}

void	rra(t_stack *a)
{
	reverse_rotate(a);
	write (1, "rra\n", 4);
	if (a->bench)
		a->bench->rra++;
}

void	rrb(t_stack *b)
{
	reverse_rotate(b);
	write (1, "rrb\n", 4);
	if (b->bench)
		b->bench->rrb++;
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write (1, "rrr\n", 4);
	if (b->bench)
		b->bench->rrr++;
}
