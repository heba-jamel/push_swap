/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flags.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: labu-mus <labu-mus@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:46:54 by labu-mus          #+#    #+#             */
/*   Updated: 2026/11/24 12:47:09 by labu-mus         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_strategy(char *arg, t_config *config)
{
	if (!arg || !config)
		return (0);
	if (ft_strcmp(arg, "--simple") == 0)
		config->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		config->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		config->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		config->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

static int	parse_bench(char *arg, t_config *config)
{
	if (!arg || !config)
		return (0);
	if (ft_strcmp(arg, "--bench") == 0)
	{
		config->bench = 1;
		return (1);
	}
	return (0);
}

static int	handle_flag(char *arg, t_config *config,
		int *strategy_selected, int *bench_selected)
{
	if (set_strategy(arg, config))
	{
		if (*strategy_selected)
			return (0);
		*strategy_selected = 1;
		return (1);
	}
	if (parse_bench(arg, config))
	{
		if (*bench_selected)
			return (0);
		*bench_selected = 1;
		return (1);
	}
	return (0);
}

static int	check_flags_after_numbers(int argc, char **argv, int start)
{
	int	i;

	i = start;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
			return (0);
		i++;
	}
	return (1);
}

int	parse_flags(int argc, char **argv, t_config *config)
{
	int	i;
	int	strategy_selected;
	int	bench_selected;

	init_config(config);
	strategy_selected = 0;
	bench_selected = 0;
	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!handle_flag(argv[i], config, &strategy_selected, &bench_selected))
			return (0);
		i++;
	}
	if (!check_flags_after_numbers(argc, argv, i))
		return (0);
	config->numbers_start = i;
	return (1);
}
