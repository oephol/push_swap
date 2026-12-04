/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:22 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 10:36:49 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char	*ft_read_input(t_node **a, t_node **b)
{
	int		i;
	char	*line;
	int		flag;

	i = 0;
	line = malloc(10);
	while (i < 9)
	{
		flag = read(0, line + i, 1);
		if (flag == 0)
		{
			free (line);
			return (NULL);
		}
		else if (flag == -1)
		{
			free (line);
			ft_exit_error(a, b);
		}
		if (line[i] == '\n')
			break ;
		i++;
	}
	line[i] = '\0';
	return (line);
}

void	ft_error(t_node **a, t_node **b)
{
	ft_free_all(a, b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	ft_free_all(t_node **a, t_node **b)
{
	ft_clear_stack(a);
	ft_clear_stack(b);
}

void	ft_exit_error(t_node **a, t_node **b)
{
	ft_free_all(a, b);
	exit(EXIT_FAILURE);
}

int	ft_is_sorted(t_node *a)
{
	if (!a)
		return (1);
	while (a->next)
	{
		if (a->val > a->next->val)
			return (0);
		a = a->next;
	}
	return (1);
}
