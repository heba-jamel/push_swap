/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phase_two.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:48:57 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 14:49:34 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

int	get_max_rank(t_stack *b)
{
	t_node	*curr;
	int		max_rank;

	curr = b->head;
	max_rank = 0;
	while (curr)
	{
		if (curr->rank >= max_rank)
			max_rank = curr->rank;
		curr = curr->next;
	}
	return (max_rank);
}

int	get_rank_position(t_stack *b)
{
	t_node	*curr;
	int		position;
	int		max;

	position = 0;
	curr = b->head;
	max = get_max_rank(b);
	while (curr && max != curr->rank)
	{
		position++;
		curr = curr->next;
	}
	return (position);
}

void	bring_max_to_top(t_stack *b, int position)
{
	int	mid;

	mid = b->size / 2;
	while (position != 0)
	{
		if (position <= mid)
		{
			rb(b);
			position--;
		}
		else
		{
			rrb(b);
			position++;
			if (position == b->size)
				position = 0;
		}
	}
}

void	sort_back_to_a(t_stack *a, t_stack *b)
{
	while (b->head)
	{
		bring_max_to_top(b, get_rank_position(b));
		pa(a, b);
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	sort_ranges(a, b);
	sort_back_to_a(a, b);
}
