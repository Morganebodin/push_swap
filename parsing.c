/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 17:13:47 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	args_to_int(char *s);
char	*check_values(char *string);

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
		while (temp[j])
		{
			//args_to_int(temp[j]);
			printf("%s\n", temp[j]);
			printf("%s", check_values(temp[j]));
			j++;
		}
		i++;
	}
	return (1);
}

void	args_to_int(char *s)
{
	printf("%i\n", ft_atoi(s));
}

char	*check_values(char *string)
{
	int	i;

	i = 0;
	while (string[i])
	{
		if ((string[i] == '-' || string[i] == '+') && (string[i+1] == '-' || string[i+1] == '+'))
			return ("error");
		i++;
	}
	return ("nope");
}
