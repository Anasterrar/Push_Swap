/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_invalid_option.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/20 02:56:32 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 02:57:01 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_invalid_option(char *arg)
{
	if (!ft_strcmp("--simple", arg))
		return (0);
	else if (!ft_strcmp("--medium", arg))
		return (0);
	else if (!ft_strcmp("--complex", arg))
		return (0);
	else if (!ft_strcmp("--adaptive", arg))
		return (0);
	else if (!ft_strcmp("--bench", arg))
		return (0);
	return (1);
}
