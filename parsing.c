/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/03 11:34:01 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atol(const char *nptr, int *out);

int	parse_int(int argc, char **argv)
{
	int		i;
	int		j;
	char	**temp;
	int		test;

	test = 0;
	if (argc < 2)
		return (0);
	i = 1;
	j = 0;
	while (i < argc)
	{
		j = 0;
		temp = ft_split(argv[i], ' ');

		if (!temp || !temp[0])
			error_msg("Error");
		while (temp[j])
		{
			args_to_int(temp[j]);
			if (temp < INT_MIN || temp > INT_MAX)
				error_msg("Error");
			if (check_doubles(temp)) // a finir
				error_msg("Error");
			if (!check_nbr(temp))
				error_msg("Error");
			//printf("%s\n", temp[j]);
			if (ft_atol(temp[j], &test) == 0)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_atol(const char *nptr, int *out)
{
	int		i;
	int		neg;
	long	result;

	i = 0;
	neg = 1;
	result = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i++] == '-')
			neg = -1;
	}
	if (!nptr[i])
		return (0);
	while (nptr[i])
	{
		if (nptr[i] < '0' || nptr[i] > '9')
			return (0);
		result = result * 10 + (nptr[i++] - '0');
		if ((neg == 1 && result > INT_MAX)
			|| (neg == -1 && - result < INT_MIN))
			return (0);
	}
	*out = (int)(result * neg);
	return (1);
}
