/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   check_format.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 10:38:32 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:10:32 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_repetition_numbers(char *arg)
{
	int	i;
	int	y;

	i = 0;
	while (arg[i])
	{
		y = i + 1;
		while (arg[y])
		{
			if (arg[y] == arg[i] && arg[i] != ' ')
				return (INVALID);
			y++;
		}
		i++;
	}
	return (VALID);
}

static int	is_invalid_format_1(char *arg)
{
	int	i;

	i = 0;
	while (arg[i])
	{
		if ((i % 2 == 0 && !is_num(arg[i])) || (i % 2 != 0 && arg[i] != ' '))
			return (WRONG_FORMAT);
		i++;
	}
	if (is_repetition_numbers(arg) == INVALID)
		return (WRONG_FORMAT);
	return (FORMAT_1);
}

int	detect_format_numbers(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (is_num(argv[i][0]))
		{
			if (ft_strlen(argv[i]) > 1)
				return (is_invalid_format_1(argv[i]));
			else if (ft_strlen(argv[i]) == 1)
				return (FORMAT_2);
		}
		i++;
	}
	return (WRONG_FORMAT);
}
