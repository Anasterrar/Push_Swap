/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:23:09 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 06:22:09 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define PUSH_SWAP_H
#include <stdio.h>
#include "utils.h"
#include "state_manager.h"

typedef struct s_stack
{
	int		*list;
	size_t	size;
	size_t	filled;
}	t_stack;
