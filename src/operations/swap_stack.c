/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 20:39:58 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 05:42:44 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
** Description:
**     Swap the first two elements at the top of stack
**     Do nothing if there is only one or no elements.
** Parameters:
**     stack: Pointer to a t_stack struct
** Return:
**     None
*/

void	swap(t_stack *stack)
{
	int	tmp;

	if (!stack->list[0] || !stack->list[1])
		return ;
	tmp = stack->list[0];
	stack->list[0] = stack->list[1];
	stack->list[1] = tmp;
}
