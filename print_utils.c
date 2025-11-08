/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:09:36 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:09:39 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	num;

	num = n;
	if (num < 0)
	{
		write(fd, "-", 1);
		num = -num;
	}
	if (num >= 10)
		ft_putnbr_fd(num / 10, fd);
	write(fd, &"0123456789"[num % 10], 1);
}

void	ft_print_sorted(t_stack *stack)
{
	int	i;

	if (!stack)
		return ;
	write(1, "\nSorted stack:\n", 15);
	i = stack->top;
	while (i >= 0)
	{
		ft_putnbr_fd(stack->data[i], 1);
		write(1, "\n", 1);
		i--;
	}
}

