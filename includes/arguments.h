/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   arguments.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 11:16:14 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 01:06:02 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define ARGUMENT_H

typedef enum e_validity
{
	VALID,
	INVALID,
}	t_validity;

/*
FORMAT_1 = "1 2 0 62 99"
FORMAT_2 = "1","2", "62", "99"
*/
typedef enum e_format_number
{
	FORMAT_1,
	FORMAT_2,
	WRONG_FORMAT
}	t_format_number;

int	check_arg(t_bool debug, int argc, char **argv);
