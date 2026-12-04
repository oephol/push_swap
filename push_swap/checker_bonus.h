/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:22:03 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/04 10:42:09 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <stdlib.h>
# include <unistd.h>

# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

# define INT_MAX 2147483647
# define INT_MIN -2147483648
# define LONG_MAX 9223372036854775807

# define SUCCESS 1
# define ERROR -1

typedef struct s_node
{
	int				val;
	struct s_node	*next;
}			t_node;

// input
int			ft_is_duplicate(t_node *a, int n);
long		ft_atoi(char *str);
int			ft_do_op(t_node **a, t_node **b, char *op);

// head operations/utils
t_node		*ft_pop(t_node **head);
void		ft_push_top(t_node **head, t_node *node);
t_node		*ft_new_node(int val);
int			ft_push_bottom(t_node **head, t_node *node);
void		ft_clear_stack(t_node **head);
void		ft_swap(t_node **head);
void		ft_rotate(t_node **head);
void		ft_pop_push(t_node **s1, t_node **s2);
void		ft_reverse_rotate(t_node **head);
void		ft_swap_swap(t_node **a, t_node **b);
void		ft_revrot_revrot(t_node **a, t_node **b);
void		ft_rotate_rotate(t_node **a, t_node **b);

//utils 
void		ft_free_all(t_node **a, t_node **b);
void		ft_exit_error(t_node **a, t_node **b);
void		ft_error(t_node **a, t_node **b);
char		*ft_read_input(t_node **a, t_node **b);
int			ft_is_sorted(t_node *a);

#endif
