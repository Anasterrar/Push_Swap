/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_invalid_numbers.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 03:05:52 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 04:25:32 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_repetition_numbers(void);
int	multiple_numbers_series(void);

int	is_invalid_numbers(int argc, char **argv)
{
	int	i;

	i = 1;
	while (argv[i][0] < '0' || argv[i][0] > '9')
		i++;
	if (i == 1 && (argv[i][0] < '0' || argv[i][0] > '9'))
		return (1);
	return (0);
}
