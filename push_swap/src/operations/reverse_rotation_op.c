/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotation_op.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:02:20 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:03:03 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

void	ft_op_rra(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RRA) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_reverse_rotate(&pack->a);
}

void	ft_op_rrb(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RRB) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_reverse_rotate(&pack->b);
}

void	ft_op_rrr(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RRR) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_reverse_rotate(&pack->a);
	ft_reverse_rotate(&pack->b);
}
