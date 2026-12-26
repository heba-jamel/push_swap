/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:10:12 by halomari          #+#    #+#             */
/*   Updated: 2026/11/21 13:42:42 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	move_node(t_stack *src, t_stack *dest)
{
	t_node	*temp;

	if (!src || !dest || !src->head)
		return (0);
	temp = pop(src);
	if (!temp)
		return (0);
	push(dest, temp);
	return (1);
}

void	pa(t_stack *a, t_stack *b)
{
	if (move_node(b, a))
	{
		write(1, "pa\n", 3);
		if(a->bench)
			a->bench->pa++;
	}
}

void	pb(t_stack *a, t_stack *b)
{
	if (move_node(a, b))
	{
		write(1, "pb\n", 3);
		if(b->bench)
			b->bench->pb++;
	}
}
