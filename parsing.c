/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 12:35:20 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_args(int argc, char **argv)
{
	int		i;
	char	*temp;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		temp = *ft_split(argv[i], ' ');
		printf("%s\n", temp);
		i++;
	}
	return (1);
}
