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
	b = create_stack();
	if (!b)
		return (free_stack(a), write(2, "Error\n", 6), 1);
	sort_stack(a, b, &config);
	free_stack(b);
	free_stack(a);
	return (0);
}
