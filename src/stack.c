/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 18:32:10 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/28 19:08:09 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_node **stack_a, char **args)
{
	int		i;
	long	nbr;

	i = 0;
	while (args[i])
	{
		if (input_error(args[i]))
		{
			free_stack(stack_a);
			error_msg();
			exit(1);
		}
		nbr = ft_atol(args[i]);
		if (nbr > INT_MAX || nbr < INT_MIN)
		{
			free_stack(stack_a);
			error_msg();
			exit (1);
		}
		append_node(stack_a, nbr);
		i++;
	}
}

t_node	*get_next_min(t_node **stack)
{
	t_node	*current;
	t_node	*min_node;

	min_node = NULL;
	current = *stack;
	while (current)
	{
		if (current->index == -1)
		{
			if (min_node == NULL || current->value < min_node->value)
			{
				min_node = current;
			}
		}
		current = current->next;
	}
	return (min_node);
}

void	index_stack(t_node **stack)
{
	int		i;
	int		stack_size;
	t_node	*ptr;

	i = 0;
	stack_size = get_stack_size(*stack);
	while (i < stack_size)
	{
		ptr = get_next_min(stack);
		if (ptr)
			ptr->index = i;
		i++;
	}
}

int	get_stack_size(t_node *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}

int	is_sorted(t_node *stack)
{
	t_node	*head;

	head = stack;
	while (head && head->next)
	{
		if (head->index > head->next->index)
			return (0);
		head = head->next;
	}
	return (1);
}
