/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   state_init.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 06:08:10 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 06:32:19 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_state	*create_state(void)
{
	t_state	*state;

	state = malloc(sizeof(t_state));
	if (!state)
		return (NULL);
	state->bench_mode = 0;
	state->strategy = NULL;
	return (state);
}

t_state	*state_init(int argc, char **argv)
{
	int		i;
	t_state	*state;

	state = create_state();
	if (!state)
		return (NULL);
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			state->bench_mode = 1;
		else if (argv[i][0] == '-' && ft_strcmp(argv[i], "--bench") != 0)
			state->strategy = ft_strdup(argv[i]);
		i++;
	}
	//if (!state->strategy)
	return (state);
}
