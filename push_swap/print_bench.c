/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:40 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 09:51:08 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_print_complexity(t_pack *pack, int s)
{
	if (s == 1)
		ft_write(pack, 2, "O(n^2)\n");
	else if (s == 2)
		ft_write(pack, 2, "O(n√n)\n");
	else if (s == 3)
		ft_write(pack, 2, "O(n log n)\n");
}

static void	ft_print_strategy(t_pack *pack, int strategy, float disorder)
{
	if (strategy == ADAPTIVE)
	{
		ft_write(pack, 2, "adaptive / ");
		if (disorder < 0.2)
			ft_print_complexity(pack, 1);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_print_complexity(pack, 2);
		else
			ft_print_complexity(pack, 3);
	}
	else if (strategy == SIMPLE)
	{
		ft_write(pack, 2, "simple / ");
		ft_print_complexity(pack, 1);
	}
	else if (strategy == MEDIUM)
	{
		ft_write(pack, 2, "medium / ");
		ft_print_complexity(pack, 2);
	}
	else
	{
		ft_write(pack, 2, "complex / ");
		ft_print_complexity(pack, 3);
	}
}

static void	ft_print_op_count(t_pack *pack, int *arr)
{
	ft_write(pack, 2, "[bench] sa: ");
	ft_print_int(pack, arr[SA]);
	ft_write(pack, 2, " sb: ");
	ft_print_int(pack, arr[SB]);
	ft_write(pack, 2, " ss: ");
	ft_print_int(pack, arr[SS]);
	ft_write(pack, 2, " pa: ");
	ft_print_int(pack, arr[PA]);
	ft_write(pack, 2, " pb: ");
	ft_print_int(pack, arr[PB]);
	ft_write(pack, 2, "\n[bench] ra: ");
	ft_print_int(pack, arr[RA]);
	ft_write(pack, 2, " rb: ");
	ft_print_int(pack, arr[RB]);
	ft_write(pack, 2, " rr: ");
	ft_print_int(pack, arr[RR]);
	ft_write(pack, 2, " rra: ");
	ft_print_int(pack, arr[RRA]);
	ft_write(pack, 2, " rrb: ");
	ft_print_int(pack, arr[RRB]);
	ft_write(pack, 2, " rrr: ");
	ft_print_int(pack, arr[RRR]);
	ft_write(pack, 2, "\n");
}

void	ft_print_bench(t_pack *pack, int strategy, float disorder)
{
	int	ops_count[11];
	int	total_ops;

	total_ops = ft_count_ops(&pack->ops, ops_count);
	ft_write(pack, 2, "[bench] disorder: ");
	ft_print_disorder(pack, disorder * 100);
	ft_write(pack, 2, "%\n[bench] strategy: ");
	ft_print_strategy(pack, strategy, disorder);
	ft_write(pack, 2, "[bench] total_ops: ");
	ft_print_int(pack, total_ops);
	ft_write(pack, 2, "\n");
	ft_print_op_count(pack, ops_count);
}
