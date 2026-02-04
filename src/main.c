/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:03:24 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/29 12:56:47 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (0);
	if (!check_args(&stack_a, argc, argv))
	{
		error_msg();
		return (1);
	}
	index_stack(&stack_a);
	if (!is_sorted(stack_a))
		sort_stack(&stack_a, &stack_b);
	free_stack(&stack_a);
	return (0);
}

void	sort_stack(t_node **stack_a, t_node **stack_b)
{
	int		stack_size;

	stack_size = get_stack_size(*stack_a);
	if (stack_size == 2)
	{
		if ((*stack_a)->index > (*stack_a)->next->index)
			sa(stack_a);
	}
	else if (stack_size == 3)
		sort_three(stack_a);
	else if (stack_size == 4)
		sort_four(stack_a, stack_b);
	else if (stack_size == 5)
		sort_five(stack_a, stack_b);
	else
		radix_sort(stack_a, stack_b);
}

int	check_args(t_node **stack_a, int argc, char *argv[])
{
	char	**args;

	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		if (!args || !*args)
		{
			free(args);
			return (0);
		}
	}
	else
		args = argv + 1;
	init_stack(stack_a, args);
	if (argc == 2)
		ft_free(args);
	if (dup_error(*stack_a))
	{
		free_stack(stack_a);
		return (0);
	}
	return (1);
}
