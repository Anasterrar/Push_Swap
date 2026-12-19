/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   state_manager.h                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 06:20:22 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 06:21:49 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define STATE_MANAGER_H

typedef struct s_state
{
	char	*strategy;
	int		bench_mode;
}	t_state;

t_state	*state_init(int argc, char **argv);
void	destroy_state(t_state *state);
