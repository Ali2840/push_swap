/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gocaetan <gocaetan@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 21:25:48 by gocaetan          #+#    #+#             */
/*   Updated: 2025/08/25 16:11:04 by gocaetan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_position(t_stack *a, int value)
{
	int	index;

	index = 0;
	while (a)
	{
		if (a->value == value)
			return (index);
		index++;
		a = a->next;
	}
	return (0);
}

int	smallest(t_stack *a)
{
	int	min;

	min = a->value;
	while (a)
	{
		if (a->value < min)
			min = a->value;
		a = a->next;
	}
	return (min);
}

void	small_sort(t_stack **a, t_stack **b)
{
	int	min;
	int	position;

	if (sort_two(a))
		return ;
	while (stack_size(*a) > 3)
	{
		min = smallest(*a);
		position = find_position(*a, min);
		if (position <= stack_size(*a) / 2)
		{
			while ((*a)->value != min)
				ra(a);
		}
		else
		{
			while ((*a)->value != min)
				rra(a);
		}
		pb(a, b);
	}
	sort_tree(a);
	while (*b)
		pa(a, b);
}

void	sort_tree(t_stack **a)
{
	int	top;
	int	mid;
	int	bot;

	top = (*a)->value;
	mid = (*a)->next->value;
	bot = (*a)->next->next->value;
	if (top > mid && mid > bot)
	{
		sa(a);
		rra(a);
	}
	else if (top < mid && mid > bot && top > bot)
		rra(a);
	else if (top < mid && mid > bot && top < bot)
	{
		sa(a);
		ra(a);
	}
	else if (top > mid && top < bot && mid < bot)
		sa(a);
	else if (top > bot && top > mid && mid < bot)
		ra(a);
	else
		return ;
}

int	sort_two(t_stack **a)
{
	if (stack_size(*a) == 2 && (*a)->value > (*a)->next->value)
	{
		sa(a);
		return (1);
	}
	else
		return (0);
}
