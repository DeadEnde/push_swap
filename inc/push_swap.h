/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajamlily <ajamlily@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:34:30 by ajamlily          #+#    #+#             */
/*   Updated: 2026/12/22 18:59:29 by ajamlily         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int	*arr;
	int	size;
	int	head;
	int	capacity;
}	t_stack;
void	push(t_stack *stack, int value);
void	pop(t_stack *stack);
int		stack_is_empty(t_stack *stack);
void	stack_empty(t_stack *stack);
int		top(t_stack *stack);

#endif
