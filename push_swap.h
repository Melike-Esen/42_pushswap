/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:29:28 by meesen            #+#    #+#             */
/*   Updated: 2025/10/22 14:51:03 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*data;
	int	top;
	int	size;
}	t_stack;

/* stack_basic.c */
t_stack	*ft_create_stack(int capacity);
void	ft_free_stack(t_stack *stack);
int		ft_is_empty(t_stack *stack);
int		ft_is_full(t_stack *stack);
int		ft_push(t_stack *stack, int value);

/* stack_utils.c */
int		ft_pop(t_stack *stack);
int		ft_peek(t_stack *stack);
int		ft_stack_size(t_stack *stack);
int		ft_get_at(t_stack *stack, int index);

/* operations_swap.c */
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);
int		ft_swap_top_two(t_stack *stack);

/* operations_push.c */
void	pa(t_stack *stack_a, t_stack *stack_b);
void	pb(t_stack *stack_a, t_stack *stack_b);
int		ft_can_push(t_stack *from, t_stack *to);
int		ft_push_element(t_stack *from, t_stack *to);

/* operations_rotate.c */
void	ra(t_stack *stack_a);
void	rb(t_stack *stack_b);
void	rr(t_stack *stack_a, t_stack *stack_b);

/* operations_rotate_reverse.c */
void	rra(t_stack *stack_a);
void	rrb(t_stack *stack_b);
void	rrr(t_stack *stack_a, t_stack *stack_b);

/* parsing.c */
int		ft_atoi(char *str);
int		ft_is_number(char *str);
int		ft_has_duplicates(t_stack *stack);
int		ft_is_sorted(t_stack *stack);
void	ft_error(void);

/* array_utils.c */
int		*ft_stack_to_array(t_stack *stack, int size);
void	ft_sort_array(int *array, int size);

/* radix_helpers.c */
int		*ft_normalize(t_stack *stack, int size);
int		ft_get_max_bits(int max_num);
void	ft_restore_values(t_stack *stack, int *sorted, int size);

void	small_sort(t_stack *a);
void	radix_sort(t_stack **a, t_stack **b);
void	ft_putnbr_fd(int n, int fd);
void	ft_print_sorted(t_stack *stack);

#endif
