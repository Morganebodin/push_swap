/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:32:24 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/01 16:40:52 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_last(t_stack *lst);
void	stack_add_back(t_stack **lst, t_stack *new);

t_stack	*new_node(int data)
{
	t_stack	*new_node;

	new_node = (t_stack *)malloc (sizeof(t_stack));
	if (!new_node)
		return (NULL);
	new_node->value = data;
	new_node->next = NULL;
	new_node->index = -1;
	new_node->prev = NULL;
	return (new_node);
}

void	stack_add_back(t_stack **lst, t_stack *new)
{
	t_stack	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = stack_last(*lst);
	last->next = new;
	new->prev = last;
}

t_stack	*stack_last(t_stack *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

