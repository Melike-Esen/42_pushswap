/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_basic.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:13:49 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 13:26:37 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *ft_create_stack(int capacity)
{
    t_stack *stack;

    stack = (t_stack *)malloc(sizeof(t_stack));
    if (!stack)
        return (NULL);
    stack->data = (int *)malloc(sizeof(int) * capacity);
    if (!stack->data)
    {
        free(stack);
        return (NULL);
    }
    stack->top = -1;
    stack->size = capacity;

    return (stack);
}
void ft_free_stack(t_stack *stack)
{
    if (stack)
    {
        if (stack->data)
            free(stack->data);
        free(stack);
    }
}

int ft_is_empty(t_stack *stack)
{
    if (!stack)
        return (1);
    return (stack->top == -1);
}

int ft_is_full(t_stack *stack)
{
    if (!stack)
        return (0);
    return (stack->top == stack->size - 1);
}

int ft_push(t_stack *stack, int value)
{
    if (!stack || ft_is_full(stack))
        return (0);
    stack->data[++stack->top] = value;
    return (1);
}
