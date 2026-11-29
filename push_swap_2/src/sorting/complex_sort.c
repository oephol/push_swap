#include "./../../push_swap.h"

// void	quick_sort_a(t_push_swap *ps, int size)
// {
// 	int	push;
// 	int	i;
// 	int	pivot;

// 	i = 0;
// 	push = 0;
// 	pivot = ps->a.head->prev->value; //change to median
// 	while (i < size)
// 	{
// 		if (ps->a.head->value < pivot)
// 		{
// 			ft_op_pb(ps);
// 			push++;
// 		}
// 		else
// 			ft_op_ra(ps);
// 		i++;
// 	}
// 	quick_sort_a()
// }

void	ft_set_index(t_stack *stack)
{
	t_node	*node;
	t_node	*temp;
	int		i;
	int		j;

	if (!stack || !stack->head)
		return ;
	node = stack->head;
	i = 0;
	while (i++ < stack->size)
	{
		node->index = 0;
		temp = stack->head;
		j = 0;
		while (j++ < stack->size)
		{
			if (temp->value < node->value)
				node->index++;
			temp = temp->next;
		}
		node = node->next;
	}
}

int	ft_get_max_bits(int n)
{
	int	i;

	i = 0;
	while (n != 0)
	{
		n = n / 2;
		i++;
	}
	return (i);
}

int	ft_get_bit(int n, int pos)
{
	unsigned int	u = (unsigned int)n;

	while (pos-- > 0)
		u = u / 2;
	return (u % 2);
}

void ft_radix_sort(t_push_swap *ps)
{
	int	n;
	int i;
	int j;

	ft_set_index(&ps->a);
	n = ft_get_max_bits(ps->a.size);
	i = 0;
	while (i < n)
	{
		j = ps->a.size;
		while (j > 0)
		{
			if (ft_get_bit(ps->a.head->index, i))
				ft_op_ra(ps);
			else
				ft_op_pb(ps);
			j--;
		}
		while (ps->b.size != 0)
			ft_op_pa(ps);
		i++;
	}
}
