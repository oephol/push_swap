/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:11:47 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:12:28 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

int	ft_get_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

void	ft_devide_chunks(t_pack *pack, int n, int size)
{
	int	i;

	i = pack->a.size;
	while (i)
	{
		if (pack->a.head->index < n && pack->a.head->index != 0
			&& pack->a.head->index != size - 1)
			ft_op_pb(pack);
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
	size = pack->a.size;
	while (pack->a.size > 2)
		ft_devide_chunks(pack, (i++) * root, size);
	if (pack->a.head->index == 0)
		ft_op_ra(pack);
	size = size - 2;
	while (pack->b.size)
	{
		ft_max_to_top(pack, size);
		size--;
		ft_op_pa(pack);
	}
	ft_op_rra(pack);
}
