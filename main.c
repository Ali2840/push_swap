/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gocaetan <gocaetan@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:00:44 by gocaetan          #+#    #+#             */
/*   Updated: 2025/08/25 18:04:49 by gocaetan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		elem;

	a = parse_args(ac, av);
	elem = stack_size(a);
	b = NULL;
	if (!a_is_sort(a))
	{
		simple_stack(a);
		if (elem <= 5)
			small_sort(&a, &b);
		else
			radix_sort(&a, &b);
	}
	free_stack(&a);
	free_stack(&b);
}
