/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 00:19:14 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/22 00:49:05 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define UTILS_H

void	print_stack(int *stack, size_t size);
int		ft_atoi(const char *str);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_strdup(const char *str);
size_t	ft_strlen(const char *str);
void	shift_up(int *stack, unsigned int last);
void	shift_down(int *stack, unsigned int last);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *str, int fd);
int		is_num(char c);
