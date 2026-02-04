/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 15:48:31 by mmirdama          #+#    #+#             */
/*   Updated: 2026/02/02 13:22:45 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *nptr)
{
	int		neg_count;
	long	my_num;

	my_num = 0;
	neg_count = 0;
	while (*nptr == ' ' || *nptr == '\f' || *nptr == '\n'
		|| *nptr == '\r' || *nptr == '\t' || *nptr == '\v')
		nptr++;
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			neg_count = 1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		my_num = my_num * 10 + (*nptr - '0');
		nptr++;
	}
	if (neg_count)
		my_num = -my_num;
	return (my_num);
}

//malloc and append node to the back of the stack
void	append_node(t_node **stack, int nbr)
{
	t_node	*new_node;
	t_node	*last;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return ;
	new_node->value = nbr;
	new_node->index = -1;
	new_node->next = NULL;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = get_last_node(*stack);
	last->next = new_node;
}

//find and return lowest index
int	find_lowest(t_node *stack)
{
	int	i;

	i = stack->index;
	while (stack)
	{
		if (stack->index < i)
			i = stack->index;
		stack = stack->next;
	}
	return (i);
}

//find and return highest index
int	find_highest(t_node *stack)
{
	int	i;

	i = stack->index;
	while (stack)
	{
		if (stack->index > i)
			i = stack->index;
		stack = stack->next;
	}
	return (i);
}

//find and return distance from given index to top of stack
int	find_distance(t_node *stack, int index)
{
	int		distance;
	t_node	*runner;

	distance = 0;
	runner = stack;
	while (runner)
	{
		if (runner->index == index)
			break ;
		distance++;
		runner = runner->next;
	}
	return (distance);
}
