/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_general.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:33:19 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/07 18:31:11 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_get_disorder(t_stack *stack)
{
	int		mistakes;
	int		pairs;
	t_node	*temp1;
	t_node	*temp2;

	temp1 = stack->head;
	pairs = 0;
	mistakes = 0;
	while (temp1->next)
	{
		temp2 = temp1->next;
		while (temp2)
		{
			pairs++;
			if (temp1->val > temp2->val)
				mistakes++;
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	if (!pairs)
		return (0);
	return ((float)mistakes / pairs);
}

void	ft_free_all(t_pack *pack)
{
	ft_clear_stack(&pack->a);
	ft_clear_stack(&pack->b);
	ft_clear_ops(&pack->ops);
}

void	ft_exit_error(t_pack *pack)
{
	ft_free_all(pack);
	exit(EXIT_FAILURE);
}
