/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:39 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/03 17:01:53 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../../push_swap.h"

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] && str1[i] == str2[i])
		i++;
	return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}

int	ft_is_duplicate(t_stack *a, int n)
{
	t_node	*node;

	node = a->head;
	while (node)
	{
		if (n == node->val)
			return (1);
		node = node->next;
	}
	return (0);
}

long	ft_atoi(char *str)
{
	long	nbr;
	long	sign;

	sign = 1;
	nbr = 0;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!*str)
		return (LONG_MAX);
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (LONG_MAX);
		nbr = nbr * 10 + (*str - '0');
		str++;
	}
	return (nbr * sign);
}
