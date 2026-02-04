/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push-ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 14:34:36 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/27 14:50:16 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **src_stack, t_node **dest_stack)
{
	t_node	*temp;

	if (!*src_stack || !src_stack)
		return ;
	temp = *src_stack;
	*src_stack = temp->next;
	temp->next = *dest_stack;
	*dest_stack = temp;
}

void	pa(t_node **stack_b, t_node **stack_a)
{
	push(stack_b, stack_a);
	ft_putendl_fd("pa", 1);
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	push(stack_a, stack_b);
	ft_putendl_fd("pb", 1);
}
