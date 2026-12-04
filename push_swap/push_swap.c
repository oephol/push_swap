/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:33:04 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 16:59:58 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_execute_strategy(t_mode mode, t_pack *pack, float disorder)
{
	if (ft_is_sorted(&pack->a))
		return ;
	if (pack->a.size <= 3)
		ft_sort_three(pack);
	else if (mode.strategy == SIMPLE)
		ft_insertion_sort(pack);
	else if (mode.strategy == MEDIUM)
		ft_chunk_sort(pack);
	else if (mode.strategy == COMPLEX)
		ft_radix_sort(pack);
	else
	{
		if (disorder < 0.2)
			ft_insertion_sort(pack);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_chunk_sort(pack);
		else
			ft_radix_sort(pack);
	}
}

int	main(int ac, char *av[])
{
	t_pack	pack;
	t_mode	mode;
	float	disorder;

	pack = (t_pack){0};
	mode = (t_mode){0};
	if (ac <= 1)
		return (0);
	ft_parse_args(&(pack.a), &mode, av, ac);
	ft_set_indexes(&(pack.a));
	disorder = ft_get_disorder(&pack.a);
	ft_execute_strategy(mode, &pack, disorder);
	ft_print_ops(&pack.ops);
	if (mode.bench)
		ft_print_bench(&pack.ops, mode.strategy, disorder);
	ft_free_all(&pack);
	return (0);
}
