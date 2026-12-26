/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 18:41:43 by labu-mus          #+#    #+#             */
/*   Updated: 2026/11/10 18:41:47 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;
	t_config	config;
	t_bench		bench;

	bench = (t_bench){0};
	if (argc == 1)
		return (0);
	if (!parse_flags(argc, argv, &config))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	a = parsing(argc, argv, config.numbers_start);
	if (!a)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	set_disorder(a, &config);
	b = create_stack();
	if (!b)
		return (free_stack(a), write(2, "Error\n", 6), 1);
	a->bench = &bench;
	b->bench = &bench;
	sort_stack(a, b, &config);
	if (config.bench)
		print_benchmark(a, &config);
	free_stack(b);
	free_stack(a);
	return (0);
}
