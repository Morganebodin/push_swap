/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:40:30 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/01 17:49:20 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_msg(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write (1, &str[i], 1);
		i++;
	}
	write (1, "\n", 1);
}
int	check_doubles(char **argv)
{}

int	check_nbr(char *argv)
{
	int	i;

	i = 0;
	while (argv[i] != '\0')
	{
		ft_isdigit(i);
		i++;
	}
	return (0);
}
