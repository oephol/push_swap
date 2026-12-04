/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:40 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:08:38 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

static void	ft_print_complexity(int s)
{
	if (s == 1)
		write(2, "O(n^2)\n", 7);
	else if (s == 2)
		write(2, "O(n√n)\n", 9);
	else if (s == 3)
		write(2, "O(n log n)\n", 11);
}

static void	ft_print_strategy(int strategy, float disorder)
{
	if (strategy == ADAPTIVE)
	{
		write(2, "adaptive / ", 11);
		if (disorder < 0.2)
			ft_print_complexity(1);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_print_complexity(2);
		else
			ft_print_complexity(3);
	}
	else if (strategy == SIMPLE)
	{
		write(2, "simple / ", 9);
		ft_print_complexity(1);
	}
	else if (strategy == MEDIUM)
	{
		write(2, "medium / ", 9);
		ft_print_complexity(2);
	}
	else
	{
		write(2, "complex / ", 10);
		ft_print_complexity(3);
	}
}

static void	ft_print_op_count(int *arr)
{
	write(2, "[bench] sa: ", 12);
	ft_print_int(arr[SA]);
	write(2, " sb: ", 5);
	ft_print_int(arr[SB]);
	write(2, " ss: ", 5);
	ft_print_int(arr[SS]);
	write(2, " pa: ", 5);
	ft_print_int(arr[PA]);
	write(2, " pb: ", 5);
	ft_print_int(arr[PB]);
	write(2, "\n", 1);
	write(2, "[bench] ra: ", 12);
	ft_print_int(arr[RA]);
	write(2, " rb: ", 5);
	ft_print_int(arr[RB]);
	write(2, " rr: ", 5);
	ft_print_int(arr[RR]);
	write(2, " rra: ", 5);
	ft_print_int(arr[RRA]);
	write(2, " rrb: ", 5);
	ft_print_int(arr[RRB]);
	write(2, " rrr: ", 5);
	ft_print_int(arr[RRR]);
	write(2, "\n", 1);
}

void	ft_print_bench(t_op_track *ops, int strategy, float disorder)
{
	int	ops_count[11];
	int	total_ops;

	total_ops = ft_count_ops(ops, ops_count);
	write(2, "[bench] disorder: ", 18);
	ft_print_disorder(disorder * 100);
	write(2, "%\n[bench] strategy: ", 20);
	ft_print_strategy(strategy, disorder);
	write(2, "[bench] total_ops: ", 19);
	ft_print_int(total_ops);
	write(2, "\n", 1);
	ft_print_op_count(ops_count);
}
