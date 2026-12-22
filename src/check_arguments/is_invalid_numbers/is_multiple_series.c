/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_multiple_series.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 10:01:02 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 00:12:48 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_format_1(int argc, char **argv)
{
	int	i;

	i = 1;
	while (!is_num(argv[i][0]))
		i++;
	i++;
	while (i < argc)
	{
		printf("test\n");
		if (is_num(argv[i][0]))
			return (INVALID);
		i++;
	}
	return (VALID);
}

static int	check_format_2(int argc, char **argv)
{
	int	i;

	i = 1;
	while (!is_num(argv[i][0]))
		i++;
	while (is_num(argv[i][0]))
		i++;
	while (i < argc && (!is_num(argv[i][0])))
		i++;
	while (i < argc)
	{
		if (is_num(argv[i][0]))
			return (INVALID);
		i++;
	}
	return (VALID);
}

int	is_multiple_series(int format, int argc, char **argv)
{
	if (format == FORMAT_1)
	{
		printf("CAS 1\n");
		return (check_format_1(argc, argv));
	}
	else if (format == FORMAT_2)
	{
		printf("CAS 2\n");
		return (check_format_2(argc, argv));
	}
	else
	{
		printf("CAS 3\n");
		return (INVALID);
	}
}
