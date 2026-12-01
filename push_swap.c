/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:40:12 by mbodin            #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/01 14:50:39 by akalkan          ###   ########.fr       */
=======
/*   Updated: 2026/11/30 15:43:47 by mbodin           ###   ########.fr       */
>>>>>>> cfda26c6a66022f7cdc79742c465c87cf0083401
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
<<<<<<< HEAD
	t_data	data;

	if (argc < 2)
		return (0);
	data.a = NULL;
	data.b = NULL;
	parse_args(argc, argv, &data);
	print_stack_test(data.a);
	return (0);
=======
	char	**temp;

	if (argc < 2)
		return (0);
	else if (argc == 2)
	{
		temp = ft_split(argv[1], ' ');
	}
	else
		temp = argv;
>>>>>>> cfda26c6a66022f7cdc79742c465c87cf0083401
}
