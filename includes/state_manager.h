/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   state_manager.h                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 06:20:22 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 00:23:52 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define STATE_MANAGER_H

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_state
{
	t_bool		bench_mode;
	t_strategy	strategy;
}	t_state;

t_state	*state_init(int argc, char **argv);
void	destroy_state(t_state *state);
void	print_state(t_state *state);
