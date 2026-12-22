/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   create_function_list.c                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 05:59:30 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/21 06:07:44 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdarg.h>

int	*create_function_list(int n, ...)
{
	int		i;
	int		**function_list;
	va_list	args;

	function_list = malloc(sizeof(int *)*n);
	if (!function_list)
		return (NULL);
	va_start(args, n);
	i = 0;
	while (i < n)
	{
		function_list[i] = va_arg(args, int *)
		i++;
	}
	return (function_list);
}
