/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 18:41:43 by labu-mus          #+#    #+#             */
/*   Updated: 2026/12/26 14:22:32 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

static t_stack	*init_stack_a(int argc, char **argv, t_config *config)
{
	t_stack	*a;

	if (!parse_flags(argc, argv, config))
		return (NULL);
	a = parsing(argc, argv, config->numbers_start);
	if (!a)
		return (NULL);
	set_disorder(a, config);
	return (a);
}

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;
	t_config	config;
	t_bench		bench;

	bench = (t_bench){0};
	if (argc == 1)
		return (0);
	a = init_stack_a(argc, argv, &config);
	if (!a)
		return (print_error());
	if (config.numbers_start >= argc)
		return (free_stack(a), 0);
	b = create_stack();
	if (!b)
		return (free_stack(a), print_error());
	a->bench = &bench;
	b->bench = &bench;
	sort_stack(a, b, &config);
	if (config.bench)
		print_benchmark(a, &config);
	free_stack(b);
	free_stack(a);
	return (0);
}
