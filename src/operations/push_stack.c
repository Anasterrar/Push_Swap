/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 22:12:15 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 00:43:00 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_stack(t_stack *stack1, t_stack *stack2)
{
	if (!stack2->list[0])
		return ;
	shift_down(stack1->list, stack1->filled);
	stack1->list[0] = stack2->list[0];
}
