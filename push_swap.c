/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:40:12 by mbodin            #+#    #+#             */
/*   Updated: 2026/11/30 15:43:47 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	char	**temp;

	if (argc < 2)
		return (0);
	else if (argc == 2)
	{
		temp = ft_split(argv[1], ' ');
	}
	else
		temp = argv;
}
