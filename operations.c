/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:31:04 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/02 15:55:03 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	if (second->next != NULL)
	{
		second->next->prev = first;
		second->prev = NULL;
		second->next = first;
		first->prev = second;
		*stack = second;
	}
}

void	do_sa(t_stack *stack a)
{
	do_swap (*stack a);
}

void	do_sb(t_stack *stack b)
{
	do_swap (*stack b);
}