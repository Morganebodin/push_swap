/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 17:43:22 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	args_to_int(char *s);

int	parse_args(int argc, char **argv, t_data *data)
{
	int		i;
	int		j;
	char	**temp;

	if (data == NULL)
		return (0);
	if (argc < 2)
		return (0);
	i = 1;

	while (i < argc)
	{
		j = 0;
		temp = ft_split(argv[i], ' ');

		if (!temp || !temp[0])
			error_msg("Error");
		while (temp[j])
		{
			args_to_int(temp[j]);
			if (check_doubles()) // a completer
				error_msg("Error");
			if (!check_nbr()) // a completer
				error_msg("Error");
			//printf("%s\n", temp[j]);
			j++;
		}
		i++;
	}
	return (1);
}

void	args_to_int(char *s)
{
	printf("%i\n", ft_atoi(s));
	if ( < INT_MIN || > INT_MAX) // a completer
			error_msg("Error");
}
