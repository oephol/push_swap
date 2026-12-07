/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:46 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/07 15:43:02 by oezzahi          ###   ########.fr       */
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

static void    ft_del(t_op_node **head, t_op_node *node)
{
    t_op_node   *prev;
    t_op_node   *next;

    if (!head || !*head || !node || !node->next)
        return ;
    next = node->next->next;
    if (node == *head)
        *head = next;
    else
    {
        prev = *head;
        while (prev && prev->next != node)
            prev = prev->next;
        if (!prev)
            return ;
        prev->next = next;
    }
    free(node->next);
    free(node);
}

static void    ft_cancel(t_op_node **ops)
{
	t_op_node   *node;

	if (!ops || !*ops)
		return ;
	node = *ops;
	while (node && node->next)
	{
		if ((node->op == PB && node->next->op == PA)
			|| (node->op == PA && node->next->op == PB)
			|| (node->op == RRA && node->next->op == RA)
			|| (node->op == RA && node->next->op == RRA)
			|| (node->op == RRB && node->next->op == RB)
			|| (node->op == RB && node->next->op == RRB))
		{
			ft_del(ops, node);
			node = *ops;
		}
		else
			node = node->next;
	}
}

void	ft_print_ops(t_pack *pack)
{
	t_op_node	*node;

	ft_cancel(&pack->ops.head);
	node = pack->ops.head;
	while (node)
	{
		ft_print_one_op(pack, node->op);
		node = node->next;
	}
}
