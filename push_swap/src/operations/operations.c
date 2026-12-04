/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:02:18 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:02:19 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

void	ft_op_sa(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, SA) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_swap(&pack->a);
}

void	ft_op_sb(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, SB) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_swap(&pack->b);
}

void	ft_op_ss(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, SS) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_swap(&pack->a);
	ft_swap(&pack->b);
}

void	ft_op_pa(t_pack *pack)
{
	t_node	*node;

	if (ft_append_ops(&pack->ops, PA) == MALLOC_ERROR)
		ft_exit_error(pack);
	node = ft_pop(&pack->b);
	ft_push_top(&pack->a, node);
}

void	ft_op_pb(t_pack *pack)
{
	t_node	*node;

	if (ft_append_ops(&pack->ops, PB) == MALLOC_ERROR)
		ft_exit_error(pack);
	node = ft_pop(&pack->a);
	ft_push_top(&pack->b, node);
}
