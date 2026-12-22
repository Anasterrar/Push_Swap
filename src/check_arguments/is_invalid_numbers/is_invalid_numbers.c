/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_invalid_numbers.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 03:05:52 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:09:49 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_not_numbers(int argc, char **argv);
int	is_multiple_series(int format, int argc, char **argv);
int	detect_format_numbers(int argc, char **argv);

int	is_invalid_numbers(t_bool debug, int argc, char **argv)
{
	int	format;

	if (is_not_numbers(argc, argv))
		return (handle_error(debug, ERROR_3));
	format = detect_format_numbers(argc, argv);
	if (format == WRONG_FORMAT)
		return (handle_error(debug, ERROR_4));
	if (is_multiple_series(format, argc, argv) == INVALID)
		return (handle_error(debug, ERROR_5));
	return (VALID);
}
