/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_not_numbers.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 10:57:30 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/21 10:57:41 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_not_numbers(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] >= '0' && argv[i][0] <= '9')
			return (VALID);
		i++;
	}
	return (INVALID);
}
