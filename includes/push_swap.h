/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:23:09 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:16:09 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define PUSH_SWAP_H
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include "utils.h"
#include "debug.h"
#include "arguments.h"
#include "state_manager.h"

typedef struct s_stack
{
	int		*list;
	size_t	size;
	size_t	filled;
}	t_stack;
