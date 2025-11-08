/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:09:53 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:09:55 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_swap_stack(t_stack *stack)
{
	int	temp;

	if (!stack || ft_stack_size(stack) < 2)
		return ;
	temp = stack->data[stack->top];
	stack->data[stack->top] = stack->data[stack->top - 1];
	stack->data[stack->top - 1] = temp;
}

void	sa(t_stack *stack_a)
{
	ft_swap_stack(stack_a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *stack_b)
{
	ft_swap_stack(stack_b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	ft_swap_stack(stack_a);
	ft_swap_stack(stack_b);
	write(1, "ss\n", 3);
}

int	ft_swap_top_two(t_stack *stack)
{
	if (!stack || ft_stack_size(stack) < 2)
		return (0);
	ft_swap_stack(stack);
	return (1);
}
