/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:33:13 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:33:14 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

t_node	*ft_pop(t_stack *a)
{
	t_node	*tmp;

	if (!a->head)
		return (NULL);
	tmp = a->head;
	a->size--;
	a->head = a->head->next;
	tmp->next = NULL;
	return (tmp);
}

t_node	*ft_new_node(int val)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->val = val;
	new->index = -1;
	new->next = NULL;
	return (new);
}

int	ft_push_bottom(t_stack *stack, t_node *node)
{
	t_node	*tmp;

	if (!node)
		return (MALLOC_ERROR);
	if (!stack->head)
	{
		stack->head = node;
		stack->size++;
		return (SUCCESS);
	}
	tmp = stack->head;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	stack->size++;
	return (SUCCESS);
}

int	ft_push_top(t_stack *stack, t_node *node)
{
	if (!node)
		return (MALLOC_ERROR);
	node->next = stack->head;
	stack->head = node;
	stack->size++;
	return (SUCCESS);
}

void	ft_clear_stack(t_stack *stack)
{
	t_node	*node;

	while (stack->head)
	{
		node = stack->head;
		stack->head = node->next;
		free(node);
	}
	stack->size = 0;
}
