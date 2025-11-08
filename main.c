/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:10:23 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 17:10:25 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_init_stacks(t_stack **a, t_stack **b, int argc)
{
	*a = ft_create_stack(argc - 1);
	if (!*a)
		return (0);
	*b = ft_create_stack(argc - 1);
	if (!*b)
	{
		ft_free_stack(*a);
		*a = NULL;
		return (0);
	}
	return (1);
}

static int	ft_fill_stack(t_stack *a, int argc, char **argv)
{
	int	i;
	int	num;

	i = argc - 1;
	while (i > 0)
	{
		if (!ft_is_number(argv[i]))
			return (0);
		num = ft_atoi(argv[i]);
		if (!ft_push(a, num))
			return (0);
		i--;
	}
	return (1);
}

static int	*ft_prepare_sort(t_stack **a, t_stack **b, int size)
{
	int	*sorted_vals;

	sorted_vals = NULL;
	if (size <= 3)
		small_sort(*a);
	else
	{
		sorted_vals = ft_normalize(*a, size);
		radix_sort(a, b);
		ft_restore_values(*a, sorted_vals, size);
	}
	return (sorted_vals);
}

static void	ft_cleanup(t_stack *a, t_stack *b, int *sorted_vals)
{
	if (sorted_vals)
		free(sorted_vals);
	ft_free_stack(a);
	ft_free_stack(b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		size;
	int		*sorted_vals;

	if (argc < 2)
		return (0);
	if (!ft_init_stacks(&a, &b, argc))
		ft_error();
	if (!ft_fill_stack(a, argc, argv) || ft_has_duplicates(a))
	{
		ft_cleanup(a, b, NULL);
		ft_error();
	}
	size = ft_stack_size(a);
	sorted_vals = NULL;
	if (!ft_is_sorted(a))
		sorted_vals = ft_prepare_sort(&a, &b, size);
	ft_cleanup(a, b, sorted_vals);
	return (0);
}
