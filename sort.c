/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gocaetan <gocaetan@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:01:19 by gocaetan          #+#    #+#             */
/*   Updated: 2025/08/25 16:18:24 by gocaetan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_int_tab(t_stack *tab)
{
	int		tmp;
	t_stack	*i;
	t_stack	*j;

	tmp = 0;
	i = NULL;
	j = NULL;
	if (!tab)
		return ;
	i = tab;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value > j->value)
			{
				tmp = i->value;
				i->value = j->value;
				j->value = tmp;
			}
			j = j->next;
		}
		i = i->next;
	}
}

int	get_index(t_stack *sorted, int value)
{
	t_stack	*tmp;
	int		j;

	j = 0;
	tmp = sorted;
	while (tmp)
	{
		if (tmp->value == value)
			return (j);
		tmp = tmp->next;
		j++;
	}
	return (-1);
}

void	simple_stack(t_stack *a)
{
	t_stack	*sorted;
	int		i;
	int		size_a;

	sorted = copy_stack(a);
	sort_int_tab(sorted);
	i = 0;
	size_a = stack_size(a);
	while (i < size_a)
	{
		a->value = get_index(sorted, a->value);
		a = a->next;
		i++;
	}
	free_stack(&sorted);
}

int	init_radix(t_stack *a, int *size, int *max_bits)
{
	int	max_num;

	*size = stack_size(a);
	max_num = *size - 1;
	*max_bits = 0;
	while (max_num >> *max_bits != 0)
		(*max_bits)++;
	return (0);
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	max_bits;
	int	i;
	int	j;
	int	num;

	init_radix(*a, &size, &max_bits);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			num = (*a)->value;
			if (((num >> i) & 1) == 1)
				ra(a);
			else
				pb(a, b);
			j++;
		}
		while (*b)
			pa(a, b);
		i++;
	}
}
