/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:05:08 by labu-mus          #+#    #+#             */
/*   Updated: 2026/12/26 14:42:34 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_strategy	choose_adaptive(t_stack *a)
{
	float	disorder;

	disorder = calculate_disorder(a);
	if (disorder < 0.2)
		return (SIMPLE);
	if (disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

void	sort_stack(t_stack *a, t_stack *b, t_config *config)
{
	t_strategy	strategy;
	
	strategy = config->strategy;
	if (is_sorted(a))
		return ;
	if (strategy == ADAPTIVE && a->size <= 5)
		return (sort_small(a, b));
	assign_ranks(a);
	if (strategy == ADAPTIVE)
		strategy = choose_adaptive(a);
	if (strategy == SIMPLE)
		sort_simple(a, b);
	else if (strategy == MEDIUM)
		medium_sort(a, b);
	else
		sort_complex(a, b);
}
