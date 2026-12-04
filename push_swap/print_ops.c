/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:46 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 10:40:45 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_print_one_op(t_pack *pack, int op)
{
	const char	arr[11][4] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	ft_write(pack, 1, (char *)arr[op]);
	ft_write(pack, 1, "\n");
}

void	ft_print_ops(t_pack *pack)
{
	t_op_node	*node;

	node = pack->ops.head;
	while (node)
	{
		ft_print_one_op(pack, node->op);
		node = node->next;
	}
}
