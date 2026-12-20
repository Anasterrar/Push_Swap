/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   create_stack.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 05:57:13 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/20 00:43:19 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Description:
**     Create struct t_slack with an array sized by the value given in parameter.
** Parameters:
**     size: The size of the array.
** Return:
**     The struct if the mallocs work.
**     None if mallocs fail.
*/

t_stack	*create_slack(size_t size)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->list = malloc(sizeof(int)*size);
	if (!new->list)
	{
		free(new);
		return (NULL);
	}
	new->size = size;
	new->filled = 0;
	return (new);
}
