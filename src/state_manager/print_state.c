/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_state.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 00:45:47 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 00:54:35 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_state(t_state *state)
{
	printf("## Bench Mode: ");
	if (state->bench_mode)
		printf("ON");
	else if (!state->bench_mode)
		printf("OFF");
	printf("\n");
	printf("## Strategy: ");
	if (state->strategy == SIMPLE)
		printf("SIMPLE");
	if (state->strategy == MEDIUM)
		printf("MEDIUM");
	if (state->strategy == COMPLEX)
		printf("COMPLEX");
	if (state->strategy == ADAPTIVE)
		printf("ADAPTIVE");
	printf("\n");
}
