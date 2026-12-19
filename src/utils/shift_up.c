/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   shift_up.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/19 01:03:12 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 03:51:11 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Description:
**     Shifts to the left all elements of an integer array.
**     Each element is moved to the previous position.
**     The first position is replaced and lost.
**     The last element remains and can be changed.
** Parameters:
**     stack: Pointer to an integer array
**     last: Index of the last element to be shifted
** Return:
**     None
** Limits:
**     The function doesn't check if the array has enough capacity
**     Make sure the capacity of the array is at least last + 1
*/

void	shift_up(int *stack, unsigned int last)
{
	unsigned int	i;

	i = 0;
	while (i < last)
	{
		stack[i] = stack[i + 1];
		i++;
	}
}
