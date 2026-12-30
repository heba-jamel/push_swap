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

static int	reverse_rotate(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || !stack->head || !stack->head->next)
		return (0);
	tmp = stack->last;
	stack->last = stack->last->prev;
	stack->last->next = NULL;
	tmp->next = stack->head;
	stack->head->prev = tmp;
	tmp->prev = NULL;
	stack->head = tmp;
	return (1);
}

void	rra(t_stack *a)
{
	if (!reverse_rotate(a))
		return ;
	write(1, "rra\n", 4);
	if (a->bench)
		a->bench->rra++;
}

void	rrb(t_stack *b)
{
	if (!reverse_rotate(b))
		return ;
	write(1, "rrb\n", 4);
	if (b->bench)
		b->bench->rrb++;
}

void	rrr(t_stack *a, t_stack *b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = reverse_rotate(a);
	rotated_b = reverse_rotate(b);
	if (!rotated_a && !rotated_b)
		return ;
	write(1, "rrr\n", 4);
	if (a->bench)
		a->bench->rrr++;
}
