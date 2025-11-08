/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:13:30 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 14:51:12 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_pop(t_stack *stack)
{
	if (!stack || ft_is_empty(stack))
		return (0);
	return (stack->data[stack->top--]);
}

int	ft_peek(t_stack *stack)
{
	if (!stack || ft_is_empty(stack))
		return (0);
	return (stack->data[stack->top]);
}

int	ft_stack_size(t_stack *stack)
{
	if (!stack)
		return (0);
	return (stack->top + 1);
}

int	ft_get_at(t_stack *stack, int index)
{
	if (!stack || index < 0 || index > stack->top)
		return (0);
	return (stack->data[index]);
}
