/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:11:44 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/08 08:03:55 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_position(t_stack *stack, int min_index)
{
	int		pos;
	t_node	*temp;

	pos = 1;
	temp = stack->head;
	while (temp->index != min_index && pos < stack->size)
	{
		pos++;
		temp = temp->next;
	}
	return (pos);
}

void	ft_max_to_top(t_pack *pack, int max)
{
	int	pos;

	pos = ft_get_position(&pack->b, max);
	if (pos > pack->b.size / 2)
	{
		while (pack->b.head->index != max)
			ft_op_rrb(pack);
	}
	else
	{
		while (pack->b.head->index != max)
			ft_op_rb(pack);
	}
}

void	ft_insertion_sort(t_pack *pack)
{
	int	size;

	size = pack->a.size;
	while (pack->a.size > 2)
	{
		if (pack->a.head->index == size - 2 || pack->a.head->index == size - 1)
			ft_op_ra(pack);
		else
			ft_op_pb(pack);
	}
	if (pack->a.head->index > pack->a.head->next->index)
		ft_op_ra(pack);
	size = size - 3;
	while (pack->b.size)
	{
		ft_max_to_top(pack, size--);
		ft_op_pa(pack);
	}
}
