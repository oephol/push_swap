/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:46 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:10:19 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

static void	ft_print_one_op(int op)
{
	const char	arr[11][4] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};
	int			i;

	i = 0;
	while (arr[op][i])
	{
		write(1, &arr[op][i], 1);
		i++;
	}
	write(1, "\n", 1);
}

void	ft_print_ops(t_op_track *ops)
{
	t_op_node	*node;

	node = ops->head;
	while (node)
	{
		ft_print_one_op(node->op);
		node = node->next;
	}
}
