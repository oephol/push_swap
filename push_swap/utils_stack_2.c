/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_stack_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:33:01 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/06 11:05:49 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_stack *stack)
{
	int	val;
	int	index;

	if (stack->size < 2)
		return ;
	val = stack->head->val;
	index = stack->head->index;
	stack->head->val = stack->head->next->val;
	stack->head->index = stack->head->next->index;
	stack->head->next->val = val;
	stack->head->next->index = index;
}

void	ft_rotate(t_stack *stack)
{
	t_node	*node;

	if (stack->size < 2)
		return ;
	node = ft_pop(stack);
	ft_push_bottom(stack, node);
}

void	ft_reverse_rotate(t_stack *stack)
{
	t_node	*node;
	t_node	*temp;

	if (stack->size < 2)
		return ;
	if (stack->size == 2)
	{
		ft_rotate(stack);
		return ;
	}
	temp = stack->head;
	while (temp->next->next)
		temp = temp->next;
	node = temp->next;
	temp->next = NULL;
	ft_push_top(stack, node);
	stack->size--;
}
