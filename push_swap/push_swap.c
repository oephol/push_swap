/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:33:04 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/05 10:03:08 by oezzahi          ###   ########.fr       */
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
		ft_quick_sort(pack);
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
void	ft_print_arr(t_node *node);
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
	ft_print_arr(pack.a.head);
	disorder = ft_get_disorder(&pack.a);
	ft_execute_strategy(mode, &pack, disorder);
	ft_print_ops(&pack);
	ft_print_arr(pack.a.head);
	if (mode.bench)
		ft_print_bench(&pack, mode.strategy, disorder);
	ft_free_all(&pack);
	return (0);
}

#include <stdio.h>
void	ft_print_arr(t_node *node)
{
	while (node)
	{
		printf("val: %d, ind: %d\n", node->val, node->index);
		node = node->next;
	}
}
