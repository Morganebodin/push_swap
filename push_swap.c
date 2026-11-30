/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:40:12 by mbodin            #+#    #+#             */
/*   Updated: 2026/11/30 14:42:21 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	data;
	t_stack	*node;
	char *temp;

	data.a = NULL;
	data.b = NULL;
	node = malloc(sizeof(t_stack));
	if (argc < 2)
		return (0);
	else if (argc == 2)
	{
		temp = *ft_split(argv[1], ' ');
		printf("%s", temp);
	}
	return (0);
}
