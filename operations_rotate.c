/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:10:00 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:10:02 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_rotate_stack(t_stack *stack)
{
	int temp;
	int i;

	if (!stack || ft_stack_size(stack) < 2)
		return ;
	temp = stack->data[stack->top];
	i = stack->top;
	while (i > 0)
	{
		stack->data[i] = stack->data[i - 1];
		i--;
	}
	stack->data[0] = temp;
}

void ra(t_stack *stack_a)
{
	ft_rotate_stack(stack_a);
	write(1, "ra\n", 3);
}

void rb(t_stack *stack_b)
{
	ft_rotate_stack(stack_b);
	write(1, "rb\n", 3);
}

void rr(t_stack *stack_a, t_stack *stack_b)
{
	ft_rotate_stack(stack_a);
	ft_rotate_stack(stack_b);
	write(1, "rr\n", 3);
}
