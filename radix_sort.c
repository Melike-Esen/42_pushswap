/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:54:37 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 15:05:03 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void radix_sort(t_stack **a, t_stack **b)
{
	int size;
	int max_bits;
	int i;
	int j;
	int num;

	size = ft_stack_size(*a);
	max_bits = ft_get_max_bits(size - 1);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			num = ft_peek(*a);
			if (((num >> i) & 1) == 0)
				pb(*a, *b);
			else
				ra(*a);
			j++;
		}
		while (!ft_is_empty(*b))
			pa(*a, *b);
		i++;
	}
}
