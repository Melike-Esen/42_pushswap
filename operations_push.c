/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:10:17 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:10:19 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	int	value;

	if (!stack_a || !stack_b || ft_is_empty(stack_b))
		return ;
	value = ft_pop(stack_b);
	ft_push(stack_a, value);
	write(1, "pa\n", 3);
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	int	value;

	if (!stack_a || !stack_b || ft_is_empty(stack_a))
		return ;
	value = ft_pop(stack_a);
	ft_push(stack_b, value);
	write(1, "pb\n", 3);
}
int	ft_can_push(t_stack *from, t_stack *to)
{
	if (!from || !to)
		return (0);
	if (ft_is_empty(from) || ft_is_full(to))
		return (0);
	return (1);
}

int	ft_push_element(t_stack *from, t_stack *to)
{
	int	value;

	if (!ft_can_push(from, to))
		return (0);
	value = ft_pop(from);
	ft_push(to, value);
	return (1);
}
