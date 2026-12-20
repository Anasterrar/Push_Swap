/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:23:09 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 02:30:17 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define PUSH_SWAP_H
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include "utils.h"
#include "state_manager.h"

typedef struct s_stack
{
	int		*list;
	size_t	size;
	size_t	filled;
}	t_stack;
