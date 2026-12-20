/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_repetitions.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 02:57:43 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 03:01:00 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_repetition(int argc, char **argv)
{
	int	i;
	int	y;

	i = 1;
	while (i < argc)
	{
		y = i + 1;
		while (y < argc)
		{
			if (!ft_strcmp(argv[i], argv[y]))
				return (1);
			y++;
		}
		i++;
	}
	return (0);
}
