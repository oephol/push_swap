/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:34:59 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 16:58:17 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

static int	ft_error_msg(t_stack *a)
{
	write(2, "Error\n", 6);
	ft_clear_stack(a);
	exit(EXIT_FAILURE);
}

static int	ft_get_nums(t_stack *a, int i, char *av[], int ac)
{
	long	n;

	while (i < ac)
	{
		n = ft_atoi(av[i]);
		if (n > INT_MAX || n < INT_MIN)
			ft_error_msg(a);
		if (n == LONG_MAX || ft_is_duplicate(a, n))
			ft_error_msg(a);
		if (ft_push_bottom(a, ft_new_node(n)) == MALLOC_ERROR)
			return (ERROR);
		i++;
	}
	return (SUCCESS);
}

static int	ft_flags_checker(char *s, t_mode *mode)
{
	if (mode->bench == 0 && !ft_strcmp(s, "--bench"))
		mode->bench = 1;
	else if (mode->strategy == 0)
	{
		if (!ft_strcmp(s, "--simple"))
			mode->strategy = SIMPLE;
		else if (!ft_strcmp(s, "--medium"))
			mode->strategy = MEDIUM;
		else if (!ft_strcmp(s, "--complex"))
			mode->strategy = COMPLEX;
		else if (!ft_strcmp(s, "--adaptive"))
			mode->strategy = ADAPTIVE;
		else
			return (ERROR);
	}
	else
		return (ERROR);
	return (SUCCESS);
}

void	ft_parse_args(t_stack *a, t_mode *mode, char *av[], int ac)
{
	int		i;

	i = 1;
	while (i < 3)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
		{
			if (ft_flags_checker(av[i++], mode) == ERROR)
				ft_error_msg(a);
		}
		else
			break ;
	}
	if (mode->strategy == 0)
		mode->strategy = ADAPTIVE;
	if (i == ac)
		ft_error_msg(a);
	if (ft_get_nums(a, i, av, ac) == MALLOC_ERROR)
	{
		ft_clear_stack(a);
		exit(EXIT_FAILURE);
	}
}
