/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 13:27:56 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_args(int argc, char **argv)
{
	int		i;
	int	j;
	char **temp;


	if (argc < 2)
		return (0);
	i = 1;

	while (i < argc)
	{
		j = 0;
		temp = ft_split(argv[i], ' ');
		while (temp[j])
		{
			printf("%s\n", temp[j]);
			j++;
		}
		i++;
	}
	return (1);
}
