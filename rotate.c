/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:16:23 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/04 11:52:21 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rotate(t_stack **stack)
{
	t_stack	*first_a;
	t_stack	*last_a;

	if (!stack || *stack == NULL || (*stack)->next == NULL)
		return ;
	first_a = *stack;
	last_a = *stack;
	while (last_a->next != NULL)
		last_a = last_a->next;
	*stack = first_a->next;
	(*stack)->prev = NULL;
	last_a->next = first_a;
	first_a->prev = last_a;
	first_a->next = NULL;
}
