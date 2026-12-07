/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oezzahi <oezzahi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:27:42 by oezzahi           #+#    #+#             */
/*   Updated: 2026/12/07 18:50:48 by oezzahi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

// macros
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
// modes

# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

# define MALLOC_ERROR -1
# define ERROR -1
# define SUCCESS 1

// @brief structs

typedef struct s_node
{
	int					val;
	int					index;
	struct s_node		*next;
}						t_node;

typedef struct s_mode
{
	int					strategy;
	int					bench;
}						t_mode;

typedef struct s_stack
{
	t_node				*head;
	int					size;
}						t_stack;

typedef struct s_op_node
{
	int					op;
	struct s_op_node	*next;
}						t_op_node;

typedef struct s_op_track
{
	t_op_node			*head;
	t_op_node			*tail;
}						t_op_track;

typedef struct s_pack
{
	t_stack		a;
	t_stack		b;
	t_op_track	ops;
}						t_pack;
//

// input/parse_input
int			ft_strcmp(char *str1, char *str2);
long		ft_atoi(char *str);
int			ft_is_duplicate(t_stack *a, int n);
void		ft_parse_args(t_stack *a, t_mode *mode, char *av[], int ac);

//operations
void		ft_op_sa(t_pack *pack);
void		ft_op_sb(t_pack *pack);
void		ft_op_ss(t_pack *pack);
void		ft_op_pa(t_pack *pack);
void		ft_op_pb(t_pack *pack);
void		ft_op_ra(t_pack *pack);
void		ft_op_rb(t_pack *pack);
void		ft_op_rr(t_pack *pack);
void		ft_op_rra(t_pack *pack);
void		ft_op_rrb(t_pack *pack);
void		ft_op_rrr(t_pack *pack);

//ops track 
int			ft_append_ops(t_op_track *ops, int op);
void		ft_clear_ops(t_op_track *ops);

// output
void		ft_print_ops(t_pack *pack);
void		ft_print_bench(t_pack *pack, int strategy, float disorder);

//outpu utils
int			ft_count_ops(t_op_track *ops, int *ops_count);
void		ft_print_int(t_pack *pack, int x);
void		ft_print_disorder(t_pack *pack, float x);
void		ft_write(t_pack *pack, int fd, char *s);

// utils functions
void		ft_free_all(t_pack *pack);
void		ft_exit_error(t_pack *pack);
float		ft_get_disorder(t_stack *stack);

//stack
t_node		*ft_pop(t_stack *a);
t_node		*ft_new_node(int val);
int			ft_push_bottom(t_stack *stack, t_node *node);
int			ft_push_top(t_stack *stack, t_node *node);
void		ft_clear_stack(t_stack *stack);
void		ft_swap(t_stack *stack);
void		ft_rotate(t_stack *stack);
void		ft_reverse_rotate(t_stack *stack);

//simple
void		ft_insertion_sort(t_pack *pack);
int			ft_get_position(t_stack *stack, int min_index);
void		ft_max_to_top(t_pack *pack, int max);

//medium
void		ft_chunk_sort(t_pack *pack);

// complex
void		ft_radix_sort(t_pack *pack);

// sorting_utils
void		ft_set_indexes(t_stack *stack);
int			ft_is_sorted(t_stack *a);
void		ft_sort_top_three(t_pack *pack, int size);

// temp
void		ft_quick_sort(t_pack *pack);
void		ft_quick_sort_a(t_pack *pack, int min, int size);
void		ft_quick_sort_b(t_pack *pack, int min, int size);

#endif
