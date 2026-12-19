/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   shift_down.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 01:03:55 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 01:46:55 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Description:
**     Shifts to the right all elements of an integer array.
**     Each element is moved to the next position.
**     The first element remains and can be changed.
** Parameters:
**     stack: Pointer to an integer array
**     last: Index of the last element to be shifted
** Return:
**     None
** Limits:
**     The function doesn't check if the array has enough capacity
**     Make sure the capacity of the array is at least last + 1
*/

void	shift_down(int *stack, unsigned int last)
{
	while (last > 0)
	{
		stack[last + 1] = stack[last];
		last--;
	}
	stack[1] = stack[0];
}
