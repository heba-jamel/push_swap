/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halomari <halomari@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 14:29:00 by halomari          #+#    #+#             */
/*   Updated: 2026/12/26 14:30:03 by halomari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	print_char(char c)
{
	write(2, &c, 1);
}

void	print_str(char *str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

void	print_number(int number)
{
	if (number == -2147483648)
	{
		print_str("-2147483648");
		return ;
	}
	if (number < 0)
	{
		print_char('-');
		number = -number;
	}
	if (number > 9)
		print_number(number / 10);
	print_char((number % 10) + '0');
}

void	print_float(float number)
{
	int	value;

	value = (int)(number * 10000 + 0.5);
	print_number(value / 100);
	print_char('.');
	if (value % 100 < 10)
		print_char('0');
	print_number(value % 100);
	print_char('%');
}
