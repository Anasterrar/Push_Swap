/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   destroy_state.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 06:18:25 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 06:19:43 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	destroy_state(t_state *state)
{
	free(state->strategy);
	free(state);
}
