/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:30:10 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 14:31:03 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

void	set_disorder(t_stack *a, t_config *config)
{
	config->disorder = calculate_disorder(a);
}

int	get_total_operations(t_bench *bench)
{
	int	sum;

	if (!bench)
		return (0);
	sum = 0;
	sum = bench->sa + bench->sb + bench->ss
		+ bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr
		+ bench->rra + bench->rrb + bench->rrr;
	return (sum);
}

char	*get_strategy_name(t_strategy strategy)
{
	if (strategy == ADAPTIVE)
		return ("Adaptive");
	else if (strategy == SIMPLE)
		return ("Simple");
	else if (strategy == MEDIUM)
		return ("Medium");
	else if (strategy == COMPLEX)
		return ("Complex");
	return ("Unknown");
}

char	*get_strategy_complexity(t_strategy strategy, float disorder)
{
	if (strategy == SIMPLE)
		return ("O(n²)");
	else if (strategy == MEDIUM)
		return ("O(n√n)");
	else if (strategy == COMPLEX)
		return ("O(n log n)");
	else if (strategy == ADAPTIVE)
	{
		if (disorder < 0.2)
			return ("O(n²)");
		else if (disorder < 0.5)
			return ("O(n√n)");
		else
			return ("O(n log n)");
	}
	return ("Unknown");
}

void	print_benchmark(t_stack *a, t_config *config)
{
	t_bench	*bench;

	bench = a->bench;
	print_str("[bench] disorder: ");
	print_float(config->disorder);
	print_char('\n');
	print_str("[bench] strategy: ");
	print_str(get_strategy_name(config->strategy));
	print_str(" / ");
	print_str(get_strategy_complexity(config->strategy,
			config->disorder));
	print_char('\n');
	print_str("[bench] total_ops: ");
	print_number(get_total_operations(bench));
	print_char('\n');
	print_bench_counts(bench);
}
