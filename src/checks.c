/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:47:40 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/27 16:23:35 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	input_error(char *nb_str)
{
	if (!(*nb_str == '-' || *nb_str == '+'
			|| (*nb_str >= '0' && *nb_str <= '9')))
		return (1);
	if ((*nb_str == '-' || *nb_str == '+')
		&& !(*(nb_str + 1) >= '0' && *(nb_str + 1) <= '9'))
		return (1);
	while (*++nb_str)
	{
		if (!(*nb_str >= '0' && *nb_str <= '9'))
			return (1);
	}
	return (0);
}

int	dup_error(t_node *stack)
{
	t_node	*current;
	t_node	*runner;

	current = stack;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			if (current->value == runner->value)
				return (1);
			runner = runner->next;
		}
		current = current->next;
	}
	return (0);
}

void	ft_free(char **str)
{
	char	**original;
	int		i;

	if (!str)
		return ;
	original = str;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free (original);
}

void	free_stack(t_node **stack)
{
	t_node	*current;
	t_node	*temp;

	if (!stack)
		return ;
	current = *stack;
	temp = NULL;
	while (current)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
}

void	error_msg(void)
{
	ft_putendl_fd("Error", 2);
}
