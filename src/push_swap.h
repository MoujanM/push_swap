/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmirdama <mmirdama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 15:57:25 by mmirdama          #+#    #+#             */
/*   Updated: 2026/01/28 18:17:22 by mmirdama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "../libft/libft.h"

typedef struct s_node
{
	int				index;
	int				value;
	struct s_node	*next;
}				t_node;

//stack management
void	init_stack(t_node **stack_a, char **args);
void	index_stack(t_node **stack);
int		get_stack_size(t_node *stack);
int		is_sorted(t_node *stack);
void	sort_stack(t_node **stack_a, t_node **stack_b);

//sorting
void	sort_three(t_node **stack);
void	sort_four(t_node **stack_a, t_node **stack_b);
void	sort_five(t_node **stack_a, t_node **stack_b);
void	radix_sort(t_node **stack_a, t_node **stack_b);
void	rotate_lowest(t_node **stack_a);

//errors and frees
int		check_args(t_node **stack_a, int argc, char *argv[]);
int		input_error(char *nb_str);
int		dup_error(t_node *stack);
void	free_stack(t_node **stack);
void	ft_free(char **str);
void	error_msg(void);

//utils
long	ft_atol(const char *nptr);
void	append_node(t_node **stack, int nbr);
int		find_lowest(t_node *stack);
int		find_highest(t_node *stack);
int		find_distance(t_node *stack, int index);
t_node	*get_next_min(t_node **stack);
t_node	*get_last_node(t_node *stack);

//operations
void	swap(t_node **stack);
void	push(t_node **src_stack, t_node **dest_stack);
void	rotate(t_node **stack);
void	rev_rotate(t_node **stack);

void	sa(t_node **stack_a);
void	sb(t_node **stack_b);
void	ss(t_node **stack_a, t_node **stack_b);

void	pa(t_node **stack_b, t_node **stack_a);
void	pb(t_node **stack_a, t_node **stack_b);

void	ra(t_node **stack_a);
void	rb(t_node **stack_b);
void	rr(t_node **stack_a, t_node **stack_b);

void	rra(t_node **stack_a);
void	rrb(t_node **stack_b);
void	rrr(t_node **stack_a, t_node **stack_b);

#endif