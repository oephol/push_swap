/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:10 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 16:22:11 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_swap_swap(t_node **a, t_node **b)
{
	ft_swap(a);
	ft_swap(b);
}

void	ft_pop_push(t_node **s1, t_node **s2)
{
	t_node	*node;

	node = ft_pop(s1);
	ft_push_top(s2, node);
}

void	ft_revrot_revrot(t_node **a, t_node **b)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
}

void	ft_rotate_rotate(t_node **a, t_node **b)
{
	ft_rotate(a);
	ft_rotate(b);
}
