/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajamlily <ajamlily@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:52:45 by ajamlily          #+#    #+#             */
/*   Updated: 2026/12/22 19:03:10 by ajamlily         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../inc/push_swap.h"

void	push(t_stack *stack, int value)
{
	stack->arr[stack->head] = value;
	stack->size++;
	stack->head++;
}

void	pop(t_stack *stack)
{
	stack->head--;
	stack->size--;
}

int	stack_is_empty(t_stack *stack)
{
	return (stack->size == 0);
}

void	stack_empty(t_stack *stack)
{
	stack->size = 0;
	stack->head = 0;
}

int		top(t_stack *stack)
{
	return (stack->arr[stack->head]);
}
