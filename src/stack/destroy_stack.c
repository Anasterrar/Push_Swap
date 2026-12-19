/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   destroy_stack.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 06:11:52 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 03:59:49 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
** Description:
**     free the array.
**     free the struct.
** Parameters:
**     stack: Pointer to the stack
** Return:
**     None
*/

void	destroy_stack(t_stack *stack)
{
	free(stack->list);
	free(stack);
}
