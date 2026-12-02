/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:40:12 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/02 15:42:50 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack_test(t_stack *a)
{
	while (a != NULL)
	{
		printf("val; %d\n", a->value);
		a = a->next;
	}
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	data.a = NULL;
	data.b = NULL;
	// check si les ints sont valides si oui return 1 si non return 0
	parse_args(argc, argv);
	print_stack_test(data.a);
	return (0);
}
