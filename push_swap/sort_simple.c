/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:25:44 by labu-mus          #+#    #+#             */
/*   Updated: 2026/12/15 17:26:15 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_stack *a, t_stack *b)
{
	while (a->size > 0 && !is_sorted(a))
	{
		bring_to_top_a(a, min_position(a));
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
