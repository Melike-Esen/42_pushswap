/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:51:38 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 13:51:45 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_sort_three(t_stack *a)
{
	int	top;
	int	mid;
	int	bot;
	top = ft_get_at(a, a->top);
	mid = ft_get_at(a, a->top - 1);
	bot = ft_get_at(a, a->top - 2);
	if (top > mid && mid < bot && top < bot)
		sa(a);
	else if (top > mid && mid > bot)
	{
		sa(a);
		rra(a);
	}
	else if (top > mid && mid < bot && top > bot)
		ra(a);
	else if (top < mid && mid > bot && top < bot)
	{
		sa(a);
		ra(a);
	}
	else if (top < mid && mid > bot && top > bot)
		rra(a);
}

void	small_sort(t_stack *a)
{
	int	size;
	int	top;
	int	mid;
	size = ft_stack_size(a);
	if (size < 2)
		return ;
	if (size == 2)
	{
		top = ft_get_at(a, a->top);
		mid = ft_get_at(a, a->top - 1);
		if (top > mid)
			sa(a);
		return ;
	}
	ft_sort_three(a);
}
