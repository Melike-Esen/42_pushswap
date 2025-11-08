/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:09:44 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:09:46 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
int ft_atoi(char *str)
{
    int i;
    int res;
    int sign;

    i = 0;
    res = 0;
    sign = 1;
    while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return (res * sign);
}

int ft_is_number(char *str)
{
    int i;
    i = 0;

    if (str[i] == '-' || str[i] == '+')
        i++;
    if (!str[i])
        return 0;
    while (str[i])
    {
        if (str[i] < '0' || str[i] > '9')
            return 0;
        i++;
    }
    return 1;
}
int ft_has_duplicates(t_stack *stack)
{
    int i;
    int j;
    int size;

    size = ft_stack_size(stack);
    i = 0;
    while (i < size)
    {
        j = i + 1;
        while (j < size)
        {
            if (ft_get_at(stack, i) == ft_get_at(stack, j))
                return 1;
            j++;
        }
        i++;
    }
    return 0;
}
int	ft_is_sorted(t_stack *stack)
{
	int	i;

	if (!stack || ft_stack_size(stack) < 2)
		return (1);
	i = stack->top;
	while (i > 0)
	{
		if (stack->data[i] > stack->data[i - 1])
			return (0);
		i--;
	}
	return (1);
}

void ft_error(void)
{
    write(2, "Error\n", 6);
    exit(1);
}
