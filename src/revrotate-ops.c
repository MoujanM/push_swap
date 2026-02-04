/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrotate-ops.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 15:38:17 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/27 15:10:58 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate(t_node **stack)
{
	t_node	*tail_p;
	t_node	*tail;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tail_p = *stack;
	while (tail_p->next->next)
		tail_p = tail_p->next;
	tail = tail_p->next;
	tail_p->next = NULL;
	tail->next = *stack;
	*stack = tail;
}

void	rra(t_node **stack_a)
{
	rev_rotate(stack_a);
	ft_putendl_fd("rra", 1);
}

void	rrb(t_node **stack_b)
{
	rev_rotate(stack_b);
	ft_putendl_fd("rrb", 1);
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	rev_rotate(stack_a);
	rev_rotate(stack_b);
	ft_putendl_fd("rrr", 1);
}
