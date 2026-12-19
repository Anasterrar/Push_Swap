/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_stack.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:18:50 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/16 22:17:48 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(int *stack, size_t size)
{
	size_t	i;

	if (!stack)
		return ;
	i = 0;
	while (i < size)
	{
		printf("%d\n", stack[i]);
		i++;
	}
}
