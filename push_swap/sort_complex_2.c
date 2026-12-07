#include "push_swap.h"
// #include <stdio.h>
// void ft_print(t_stack *a)
// {
// 	t_node *node = a->head;
// 	while (node)
// 	{
// 		printf("[%d] ", node->val);
// 		node = node->next;
// 	}
// 	printf("\n");
// }
void	ft_sort_three(t_pack *pack)
{
	int	a;
	int	b;
	int	c;

	a = pack->a.head->val;
	b = pack->a.head->next->val;
	c = pack->a.head->next->next->val;
	if (a > b && b < c && a > c)
		ft_op_ra(pack);
	if (a > b && b > c)
	{
		ft_op_sa(pack);
		ft_op_rra(pack);
	}
	if (b > c && c > a)
	{
		ft_op_rra(pack);
		ft_op_sa(pack);
	}
	if (a < b && a > c)
		ft_op_rra(pack);
	if (a > b && a < c)
		ft_op_sa(pack);
}

void	ft_quick_sort_b(t_pack *pack, int min, int size)
{
	int	pivot;
	int	pushed;
	int	i;

	if (size < 3)
	{
		if (size == 2 && pack->b.head->index < pack->b.head->next->index)
			ft_op_sb(pack);
		return ;
	}
	pivot = min + size / 2;
	i = 0;
	pushed = 0;
	while (i++ < size)
	{
		if (pack->b.head->index < pivot)
			ft_op_rb(pack);
		else
		{
			ft_op_pa(pack);
			pushed++;
		}		
	}
	i = 0;
	while (i++ < size - pushed)
		ft_op_rrb(pack);
	ft_quick_sort_a(pack, pivot, pushed);
	ft_quick_sort_b(pack, min, size - pushed);
	while (pushed--)
		ft_op_pb(pack);
}

void	ft_quick_sort_a(t_pack *pack, int min, int size)
{
	int	pivot;
	int	pushed;
	int	i;

	if (size <= 3)
	{
		ft_sort_three(pack);
		return ;
	}
	pivot = min + size / 2;
	i = 0;
	pushed = 0;
	while (i++ < size)
	{
		if (pack->a.head->index < pivot)
		{
			ft_op_pb(pack);
			pushed++;
		}
		else
			ft_op_ra(pack);
	}
	i = 0;
	while (i++ < size - pushed)
		ft_op_rra(pack);
	ft_quick_sort_a(pack, pivot, size - pushed);
	ft_quick_sort_b(pack, min ,pushed);
	while (pushed--)
		ft_op_pa(pack);
}

void	ft_quick_sort(t_pack *pack)
{
	//ft_print(&pack->a);
	ft_quick_sort_a(pack, 0, pack->a.size);
	// ft_print(&pack->a);
}

