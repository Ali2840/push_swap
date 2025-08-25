/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gocaetan <gocaetan@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:01:07 by gocaetan          #+#    #+#             */
/*   Updated: 2025/08/25 18:04:42 by gocaetan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*copy_stack(t_stack *a)
{
	t_stack	*new_stack;

	new_stack = NULL;
	while (a)
	{
		add_back(&new_stack, create_node(a->value));
		a = a->next;
	}
	return (new_stack);
}

void	free_stack(t_stack **stack)
{
	t_stack	*tmp;

	tmp = NULL;
	if (!stack || !*stack)
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
	*stack = NULL;
}

void	error(char **split, t_stack **a)
{
	if (split)
		free_split(split);
	if (a)
		free_stack(a);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	parse_split(char **splitted, t_stack **a)
{
	int		j;
	long	num;

	j = 0;
	while (splitted[j])
	{
		if (!is_number(splitted[j]))
			error(splitted, a);
		num = ft_atol(splitted[j]);
		if (num < INT_MIN || num > INT_MAX || has_double(*a, num))
			error(splitted, a);
		add_back(a, create_node(num));
		j++;
	}
}

t_stack	*parse_args(int ac, char **av)
{
	char	**splitted;
	t_stack	*a;
	int		i;

	a = NULL;
	i = 1;
	while (i < ac)
	{
		splitted = ft_split(av[i], ' ');
		if (!splitted)
			error(splitted, &a);
		parse_split(splitted, &a);
		free_split(splitted);
		i++;
	}
	return (a);
}
/*
int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*tmp;

	a = parse_args(ac, av);
	tmp = a;
	while (tmp)
	{
		if(!A_is_sort(a))
			printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
	free_stack(&a);
}

void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}
	*/