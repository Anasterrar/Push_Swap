/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   fill_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 06:02:06 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/19 01:36:23 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_stack(t_stack *stack, int *nums, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		stack->list[i] = nums[i];
		i++;
	}
	stack->size = size;
	stack->filled = size;
	return (1);
}
