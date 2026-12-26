/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phase_one.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 11:30:03 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 16:46:36 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

int	get_range_size(int stack_size)
{
	int	i;

	i = 1;
	while (i * i < stack_size)
		i++;
	return (i);
}

void	sort_ranges(t_stack *a, t_stack *b)
{
	int	start;
	int	end;
	int	stack_size;
	int	range_size;

	start = 0;
	stack_size = a->size;
	range_size = get_range_size(stack_size);
	while (start < stack_size)
	{
		end = start + range_size - 1;
		if (end > stack_size - 1)
			end = stack_size - 1;
		process_range(a, b, start, end);
		start = end + 1;
	}
}

static void	process_rank(t_stack *a, t_stack *b, int midpoint)
{
	if (a->head->rank <= midpoint)
	{
		pb(a, b);
		rb(b);
	}
	else
		pb(a, b);
}

void	process_range(t_stack *a, t_stack *b, int start, int end)
{
	int	midpoint;
	int	counter;
	int	remaining;
	int	expected_count;

	midpoint = (start + end) / 2;
	expected_count = end - start + 1;
	counter = 0;
	remaining = a->size;
	while (counter < expected_count && remaining > 0)
	{
		if (a->head->rank >= start && a->head->rank <= end)
		{
			process_rank(a, b, midpoint);
			counter++;
		}
		else
			ra(a);
		remaining--;
	}
}
