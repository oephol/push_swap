/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:11:51 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/07 18:49:22 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_indexes(t_stack *stack)
{
	t_node	*node;
	t_node	*temp;
	int		index;

	node = stack->head;
	while (node)
	{
		index = 0;
		temp = stack->head;
		while (temp)
		{
			if (temp->val < node->val)
				index++;
			temp = temp->next;
		}
		node->index = index;
		node = node->next;
	}
}

int	ft_is_sorted(t_stack *a)
{
	t_node	*node;

	if (!a || !a->head)
		return (1);
	node = a->head;
	while (node->next)
	{
		if (node->val > node->next->val)
			return (0);
		node = node->next;
	}
	return (1);
}

void	ft_sort_top_three(t_pack *pack, int size)
{
	if (size == 1)
		return ;
	if (pack->a.head->index > pack->a.head->next->index && size == 2)
	{
		ft_op_sa(pack);
		return ;
	}
	if (pack->a.head->index > pack->a.head->next->index)
		ft_op_sa(pack);
	ft_op_ra(pack);
	if (pack->a.head->index > pack->a.head->next->index)
		ft_op_sa(pack);
	ft_op_rra(pack);
	if (pack->a.head->index > pack->a.head->next->index)
		ft_op_sa(pack);
}
