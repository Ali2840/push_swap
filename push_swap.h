/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gocaetan <gocaetan@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:01:12 by gocaetan          #+#    #+#             */
/*   Updated: 2025/08/25 17:33:33 by gocaetan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "Libft/libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_stack;

long				ft_atol(const char *str);
int					is_number(char *str);
void				free_split(char **split);
int					has_double(t_stack *a, int num);
t_stack				*create_node(int value);
void				add_back(t_stack **lst, t_stack *new);
t_stack				*last_node(t_stack *lst);
void				error(char **split, t_stack **a);
void				free_stack(t_stack **stack);
t_stack				*parse_args(int ac, char **av);
int					a_is_sort(t_stack *a);
void				print_stack(t_stack *stack);
int					stack_size(t_stack *stack);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				simple_stack(t_stack *a);
t_stack				*copy_stack(t_stack *a);
void				radix_sort(t_stack **a, t_stack **b);
void				sa(t_stack **a);
void				rra(t_stack **a);
void				sort_tree(t_stack **a);
void				sb(t_stack **b);
void				small_sort(t_stack **a, t_stack **b);
int					sort_two(t_stack **a);
int					init_radix(t_stack *a, int *size, int *max_bits);

#endif