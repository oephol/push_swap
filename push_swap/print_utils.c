/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:49 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 10:41:03 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_count_ops(t_op_track *ops, int *ops_count)
{
	t_op_node	*node;
	int			i;

	i = 0;
	while (i < 11)
		ops_count[i++] = 0;
	node = ops->head;
	i = 0;
	while (node)
	{
		i++;
		ops_count[node->op]++;
		node = node->next;
	}
	return (i);
}

void	ft_print_int(t_pack *pack, int x)
{
	char	c[2];

	c[1] = 0;
	if (x < 10)
	{
		c[0] = x % 10 + '0';
		ft_write(pack, 2, c);
	}
	else
	{
		ft_print_int(pack, x / 10);
		c[0] = x % 10 + '0';
		ft_write(pack, 2, c);
	}
}

void	ft_print_disorder(t_pack *pack, float x)
{
	int	n;

	n = (int)x;
	if (n < 10)
		ft_write(pack, 2, "0");
	ft_print_int(pack, n);
	ft_write(pack, 2, ".");
	n = (x - n) * 100;
	if (n)
	{
		ft_print_int(pack, n);
	}
	else
		ft_write(pack, 2, "00");
}

void	ft_write(t_pack *pack, int fd, char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	if (write(fd, s, i) < 0)
		ft_exit_error(pack);
}
