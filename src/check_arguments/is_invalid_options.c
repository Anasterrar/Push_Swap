/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_invalid_options.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 02:56:32 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:29:34 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_invalid(t_bool debug, char *arg)
{
	if (!ft_strcmp("--debug--", arg))
		return (VALID);
	else if (!ft_strcmp("--simple", arg))
		return (VALID);
	else if (!ft_strcmp("--medium", arg))
		return (VALID);
	else if (!ft_strcmp("--complex", arg))
		return (VALID);
	else if (!ft_strcmp("--adaptive", arg))
		return (VALID);
	else if (!ft_strcmp("--bench", arg))
		return (VALID);
	return (handle_error(debug, ERROR_2));
}

int	is_invalid_options(t_bool debug, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!is_num(argv[i][0]) && is_invalid(debug, argv[i]))
			return (INVALID);
		i++;
	}
	return (VALID);
}
