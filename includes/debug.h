/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   debug.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/22 00:15:15 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:16:16 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define DEBUG_H

typedef enum e_bool
{
	FALSE,
	TRUE
}	t_bool;

typedef enum e_error
{
	ERROR_0,
	ERROR_1,
	ERROR_2,
	ERROR_3,
	ERROR_4,
	ERROR_5
}	t_error;

int	handle_error(t_bool debug, t_error error);
