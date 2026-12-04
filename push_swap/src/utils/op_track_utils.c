/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_track_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:32:20 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:32:47 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

static t_op_node	*ft_new_op_node(int op)
{
	t_op_node	*new;

	new = malloc(sizeof(t_op_node));
	if (!new)
		return (NULL);
	new->op = op;
	new->next = NULL;
	return (new);
}

int	ft_append_ops(t_op_track *ops, int op)
{
	t_op_node	*node;

	node = ft_new_op_node(op);
	if (!node)
		return (MALLOC_ERROR);
	if (!ops->head)
	{
		ops->head = node;
		ops->tail = node;
	}
	else
	{
		ops->tail->next = node;
		ops->tail = node;
	}
	return (SUCCESS);
}

void	ft_pop_back_op(t_op_track *ops)
{
	t_op_node	*tmp;
	t_op_node	*prev;

	if (!ops->tail)
		return ;
	tmp = ops->head;
	prev = NULL;
	while (tmp->next)
	{
		prev = tmp;
		tmp = tmp->next;
	}
	if (prev != NULL)
		prev->next = NULL;
	free(tmp);
	ops->tail = prev;
}

void	ft_clear_ops(t_op_track *ops)
{
	t_op_node	*node;

	while (ops->head)
	{
		node = ops->head;
		ops->head = node->next;
		free(node);
	}
	ops->tail = NULL;
}
