/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:09:17 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:09:25 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:54:37 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 15:20:00 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_assign_rank(t_stack *stack, int *sorted, int *array, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size && array[i] != sorted[j])
			j++;
		stack->data[i] = j;
		i++;
	}
}

int	*ft_normalize(t_stack *stack, int size)
{
	int	*array;
	int	*sorted;

	array = ft_stack_to_array(stack, size);
	if (!array)
		ft_error();
	sorted = ft_stack_to_array(stack, size);
	if (!sorted)
	{
		free(array);
		ft_error();
	}
	ft_sort_array(sorted, size);
	ft_assign_rank(stack, sorted, array, size);
	free(array);
	return (sorted);
}

int	ft_get_max_bits(int max_num)
{
	int	bits;

	bits = 0;
	while (max_num > 0)
	{
		bits++;
		max_num >>= 1;
	}
	return (bits);
}

void	ft_restore_values(t_stack *stack, int *sorted, int size)
{
	int	i;
	int	index;

	if (!stack || !sorted)
		return ;
	i = 0;
	while (i < size && i <= stack->top)
	{
		index = stack->data[i];
		if (index >= 0 && index < size)
			stack->data[i] = sorted[index];
		i++;
	}
}
