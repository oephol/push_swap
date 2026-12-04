/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:07 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 18:39:03 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] && str1[i] == str2[i])
		i++;
	return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}

int	ft_is_duplicate(t_node *a, int n)
{
	while (a)
	{
		if (n == a->val)
			return (1);
		a = a->next;
	}
	return (0);
}

long	ft_atoi(char *str)
{
	long	nbr;
	long	sign;

	sign = 1;
	nbr = 0;
	if (!*str)
		return (LONG_MAX);
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str)
	{
		if (nbr > INT_MAX || nbr < INT_MIN || *str < '0' || *str > '9')
			return (LONG_MAX);
		nbr = nbr * 10 + (*str - '0');
		str++;
	}
	return (nbr * sign);
}

static int	ft_check_op(char *op)
{
	const char	ops[11][4] = {"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr",
		"rra", "rrb", "rrr"};
	int			i;

	i = 0;
	while (i < 11)
	{
		if (!ft_strcmp((char *)ops[i], op))
			return (i);
		i++;
	}
	return (ERROR);
}

int	ft_do_op(t_node **a, t_node **b, char *op)
{
	if (ft_check_op(op) == SA)
		ft_swap(a);
	else if (ft_check_op(op) == SB)
		ft_swap(b);
	else if (ft_check_op(op) == SS)
		ft_swap_swap(a, b);
	else if (ft_check_op(op) == PA)
		ft_pop_push(b, a);
	else if (ft_check_op(op) == PB)
		ft_pop_push(a, b);
	else if (ft_check_op(op) == RA)
		ft_rotate(a);
	else if (ft_check_op(op) == RB)
		ft_rotate(b);
	else if (ft_check_op(op) == RR)
		ft_rotate_rotate(a, b);
	else if (ft_check_op(op) == RRA)
		ft_reverse_rotate(a);
	else if (ft_check_op(op) == RRB)
		ft_reverse_rotate(b);
	else if (ft_check_op(op) == RRR)
		ft_revrot_revrot(a, b);
	else
		return (ERROR);
	return (SUCCESS);
}

int	ft_parse_input(t_node **a, t_node **b, int ac, char **av)
{
	int		i;
	long	n;
	char	*line;
	int		flag;

	i = 1;
	while (i < ac)
	{
		n = ft_atoi(av[i]);
		if (n == LONG_MAX || ft_is_duplicate(*a, n))
			return (ERROR);
		ft_push_bottom(a, ft_new_node(n));
		i++;
	}
	while (1)
	{
		line = ft_read_input();
		if (!line)
			return (SUCCESS);
		flag = ft_do_op(a, b, line);
		free(line);
		if (flag == ERROR)
			return (ERROR);
	}
}
