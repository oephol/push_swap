/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:21:47 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 10:28:03 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_get_nums(t_node **a, t_node **b, char *av[], int ac)
{
	long	n;
	int		i;

	i = 1;
	while (i < ac)
	{
		n = ft_atoi(av[i]);
		if (n > INT_MAX || n < INT_MIN)
			return (ERROR);
		if (n == LONG_MAX || ft_is_duplicate(*a, n))
			return (ERROR);
		if (ft_push_bottom(a, ft_new_node(n)) == ERROR)
			ft_exit_error(a, b);
		i++;
	}
	return (SUCCESS);
}

static int	ft_parse_input(t_node **a, t_node **b, int ac, char **av)
{
	char	*line;
	int		flag;

	if (ft_get_nums(a, b, av, ac) == ERROR)
		return (ERROR);
	while (1)
	{
		line = ft_read_input(a, b);
		if (!line)
			return (SUCCESS);
		flag = ft_do_op(a, b, line);
		free(line);
		if (flag == ERROR)
			return (ERROR);
	}
}

int	main(int argc, char *argv[])
{
	t_node	*a;
	t_node	*b;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	if (ft_parse_input(&a, &b, argc, argv) == ERROR)
		ft_error(&a, &b);
	if (ft_is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_free_all(&a, &b);
	return (0);
}
