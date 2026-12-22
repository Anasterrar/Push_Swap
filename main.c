/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:04:03 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:29:57 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#define M_ERROR "ERROR\n"
#define M_SUCCESS "SUCCESS\n"

int	main(int argc, char **argv)
{
	t_bool	debug;

	debug = FALSE;
	if (argc >= 2 && !ft_strcmp(argv[1], "--debug--"))
		debug = TRUE;
	if (check_arg(debug, argc, argv) == INVALID)
	{
		printf(M_ERROR);
		return (1);
	}
	printf(M_SUCCESS);
	return (0);
}
