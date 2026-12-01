/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:09:59 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 10:56:20 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_create_node(int data)
{
	t_stack	*new_node;

	new_node = (t_stack *)malloc (sizeof (t_stack));
	if (new_node == NULL)
	{
		printf("Mem alloc failed\n");
		return (NULL);
	}
	new_node->value = data;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}
