/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:31:04 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/03 16:05:20 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	third;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	third = second-> next;
	first->next = third;
	if (*third != NULL)
		third->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack = second;
}

void	do_sa(t_stack *a)
{
	do_swap (a);
	ft_putstr("sa\n");
}

void	do_sb(t_stack *b)
{
	do_swap (b);
	ft_putstr("sb\n");
}

void	do_ss(t_stack *a, t_stack *b)
{
	do_swap (a);
	do_swap (b);
	ft_putstr("ss\n");
}
