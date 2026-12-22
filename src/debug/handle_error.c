/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   handle_error.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/22 00:20:59 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:29:21 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*get_error_message(t_error error)
{
	static char	*error_messages[10];

	error_messages[ERROR_0] = "Argument less than 2";
	error_messages[ERROR_1] = "Same argument at least two times";
	error_messages[ERROR_2] = "Bad argument";
	error_messages[ERROR_3] = "NO NUMBERS";
	error_messages[ERROR_4] = "WRONG NUMBERS FORMAT";
	error_messages[ERROR_5] = "MULTIPLE NUMBERS SERIES";
	return (error_messages[error]);
}

int	handle_error(t_bool debug, t_error error)
{
	if (debug == TRUE)
	{
		ft_putstr_fd("--Debug_Mode--", 2);
		ft_putstr_fd("Error: ", 2);
		ft_putstr_fd(get_error_message(error), 2);
		ft_putchar_fd('\n', 2);
	}
	return (INVALID);
}
