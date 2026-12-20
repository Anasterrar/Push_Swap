/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   check_arg.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/18 02:20:33 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 04:21:06 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_invalid_option(char *arg);
int	is_repetition(int index, int argc, char **argv);

int	check_arg(int argc, char **argv)
{
	int	i;

	if (argc < 2 || is_repetition(argc, argv))
		return (1);
	return (0);
}
