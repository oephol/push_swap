/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:11:47 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/06 14:53:54 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

void	ft_devide_chunks(t_pack *pack, int n)
{
	int	i;
	int	pushed;

	pushed = n;
	i = pack->a.size;
	while (i && pushed)
	{
		if (pack->a.head->index < n)
		{
			ft_op_pb(pack);
			pushed--;
		}
		else
			ft_op_ra(pack);
		i--;
	}
}

void	ft_chunk_sort(t_pack *pack)
{
	int	root;
	int	size;
	int	i;

	root = ft_get_sqrt(pack->a.size);
	i = 1;
	size = pack->a.size - 1;
	while (pack->a.size)
		ft_devide_chunks(pack, (i++) * root);
	while (pack->b.size)
	{
		ft_max_to_top(pack, size);
		size--;
		ft_op_pa(pack);
	}
}
