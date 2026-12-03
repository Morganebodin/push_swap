/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:49:55 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/03 16:15:23 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_push(t_stack **src, t_stack **dst)
{
	t_stack	*head_a;
	t_stack	*head_b;
	t_stack	*second_b;

	if (*src == NULL || src == NULL)
		return ;
	head_a = *dst;
	head_b = *src;
	second_b -> prev = NULL;
	head_b -> next = head_a;
	head_a -> prev = head_b;
	head_b -> prev = NULL;
	head_b = second_b;
}

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

/* 1. Fonction utilitaire pour créer un nœud de test */
static t_stack	*new_test_node(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

/* 2. Fonction utilitaire pour libérer une pile complète */
static void	free_test_stack(t_stack **stack)
{
	t_stack	*tmp;

	if (!stack)
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

/* 3. Fonction d'affichage des deux piles */
static void	print_stacks(t_stack *a, t_stack *b)
{
	printf("  Pile A : ");
	while (a)
	{
		printf("[%d] -> ", a->value);
		a = a->next;
	}
	printf("NULL\n");
	printf("  Pile B : ");
	while (b)
	{
		printf("[%d] -> ", b->value);
		b = b->next;
	}
	printf("NULL\n\n");
}

int	main(void)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	/* Initialisation de la pile A : [10] -> [20] -> [30] */
	a = new_test_node(10);
	a->next = new_test_node(20);
	a->next->next = new_test_node(30);

	printf("=== ÉTAT INITIAL ===\n");
	print_stacks(a, b);

	/* Test 1 : Push vers une pile vide (B est NULL) */
	printf("=== TEST 1 : do_push(&a, &b) [B est vide] ===\n");
	do_push(&a, &b);
	print_stacks(a, b);

	/* Test 2 : Push vers une pile non vide (B contient [10]) */
	printf("=== TEST 2 : do_push(&a, &b) [B contient 10] ===\n");
	do_push(&a, &b);
	print_stacks(a, b);

	/* Test 3 : Push du dernier élément de A (A devient vide) */
	printf("=== TEST 3 : do_push(&a, &b) [Dernier élément de A] ===\n");
	do_push(&a, &b);
	print_stacks(a, b);

	/* Test 4 : Push depuis une pile vide (A est NULL, ne doit rien faire) */
	printf("=== TEST 4 : do_push(&a, &b) [A est vide - sécurité] ===\n");
	do_push(&a, &b);
	print_stacks(a, b);

	/* Test 5 : Push inverse de B vers A */
	printf("=== TEST 5 : do_push(&b, &a) [Retour vers A] ===\n");
	do_push(&b, &a);
	print_stacks(a, b);

	/* Libération de toute la mémoire allouée */
	free_test_stack(&a);
	free_test_stack(&b);
	return (0);
}