/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_op.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:02:29 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:02:30 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

void	ft_op_ra(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RA) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->a);
}

void	ft_op_rb(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RB) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->b);
}

void	ft_op_rr(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RR) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->a);
	ft_rotate(&pack->b);
}
