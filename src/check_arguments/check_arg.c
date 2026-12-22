/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   check_arg.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/18 02:20:33 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:24:51 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_invalid_options(t_bool debug, int argc, char **arg);
int	is_repetition(int argc, char **argv);
int	is_invalid_numbers(t_bool debug, int argc, char **argv);

int	check_arg(t_bool debug, int argc, char **argv)
{
	if (argc < 2 + (debug == TRUE))
		return (handle_error(debug, ERROR_0));
	if (is_repetition(argc, argv))
		return (handle_error(debug, ERROR_1));
	if (is_invalid_options(debug, argc, argv))
		return (INVALID);
	if (is_invalid_numbers(debug, argc, argv))
		return (INVALID);
	return (VALID);
}
