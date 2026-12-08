/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:11:47 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/08 08:27:21 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_get_sqrt(int n)
{
	long	i;

	i = 0;
	while (i * i < (long)n)
		i++;
	return ((int)i);
}

static void	ft_devide_chunks(t_pack *pack, int n, int max_index)
{
	int	i;

	i = pack->a.size;
	while (i)
	{
		if (pack->a.head->index < n
			&& pack->a.head->index != max_index - 1
				&& pack->a.head->index != max_index)
		{
			ft_op_pb(pack);
		}
		else
			ft_op_ra(pack);
		i--;
	}
}

void	ft_chunk_sort(t_pack *pack)
{
	int	root;
	int	max_index;
	int	i;

	root = ft_get_sqrt(pack->a.size);
	i = 1;
	max_index = pack->a.size - 1;
	while (pack->a.size > 2)
		ft_devide_chunks(pack, (i++) * root, max_index);
	if (pack->a.head->index > pack->a.head->next->index)
		ft_op_ra(pack);
	max_index = max_index - 2;
	while (pack->b.size)
	{
		ft_max_to_top(pack, max_index);
		max_index--;
		ft_op_pa(pack);
	}
}
