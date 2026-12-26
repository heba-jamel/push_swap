/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_counter.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:31:31 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 14:32:07 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

static void	print_swap_counts(t_bench *bench)
{
	print_str("[bench] sa: ");
	print_number(bench->sa);
	print_str(" sb: ");
	print_number(bench->sb);
	print_str(" ss: ");
	print_number(bench->ss);
}

static void	print_push_counts(t_bench *bench)
{
	print_str(" pa: ");
	print_number(bench->pa);
	print_str(" pb: ");
	print_number(bench->pb);
	print_char('\n');
}

static void	print_rotate_counts(t_bench *bench)
{
	print_str("[bench] ra: ");
	print_number(bench->ra);
	print_str(" rb: ");
	print_number(bench->rb);
	print_str(" rr: ");
	print_number(bench->rr);
	print_str(" rra: ");
	print_number(bench->rra);
	print_str(" rrb: ");
	print_number(bench->rrb);
	print_str(" rrr: ");
	print_number(bench->rrr);
	print_char('\n');
}

void	print_bench_counts(t_bench *bench)
{
	print_swap_counts(bench);
	print_push_counts(bench);
	print_rotate_counts(bench);
}
