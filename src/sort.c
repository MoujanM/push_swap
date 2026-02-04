/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 17:50:31 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/29 12:57:14 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **stack)
{
	int	highest;

	highest = find_highest(*stack);
	if ((*stack)->index == highest)
		ra(stack);
	else if ((*stack)->next->index == highest)
		rra(stack);
	if ((*stack)->index > (*stack)->next->index)
		sa(stack);
}

void	sort_four(t_node **stack_a, t_node **stack_b)
{
	int	distance;
	int	min;

	min = find_lowest(*stack_a);
	distance = find_distance(*stack_a, min);
	if (distance == 1)
		ra(stack_a);
	if (distance == 2)
	{
		ra(stack_a);
		ra(stack_a);
	}
	if (distance == 3)
		rra(stack_a);
	if (is_sorted(*stack_a))
		return ;
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_b, stack_a);
}

void	rotate_lowest(t_node **stack_a)
{
	int	distance;
	int	size;

	size = get_stack_size(*stack_a);
	distance = find_distance(*stack_a, find_lowest(*stack_a));
	if (distance <= size / 2)
	{
		while (distance--)
			ra(stack_a);
	}
	else
	{
		while (distance++ < size)
			rra(stack_a);
	}
}

void	sort_five(t_node **stack_a, t_node **stack_b)
{
	rotate_lowest(stack_a);
	pb(stack_a, stack_b);
	rotate_lowest(stack_a);
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_b, stack_a);
	pa(stack_b, stack_a);
}

void	radix_sort(t_node **stack_a, t_node **stack_b)
{
	int	i;
	int	j;
	int	size;
	int	max_bit;

	max_bit = 0;
	size = get_stack_size(*stack_a);
	while ((size - 1) >> max_bit != 0)
		max_bit++;
	i = -1;
	while (++i < max_bit)
	{
		j = 0;
		while (j++ < size)
		{
			if (((*stack_a)->index >> i & 1) == 1)
				ra(stack_a);
			else
				pb(stack_a, stack_b);
		}
		while (*stack_b)
			pa(stack_b, stack_a);
		if (is_sorted(*stack_a))
			break ;
	}
}
