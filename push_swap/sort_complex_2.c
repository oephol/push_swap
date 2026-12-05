#include "push_swap.h"

void	ft_sort_top_three(t_pack *ps)
{
	if (ft_is_sorted(&ps->a))
		return ;
	if (ps->a.size == 2)
	{
		if (ps->a.head->val > ps->a.head->next->val)
			ft_op_ra(ps);
		return;
	}
	if (ps->a.head->val > ps->a.head->next->val)
		ft_op_sa(ps);
	ft_op_ra(ps);
	if (ps->a.head->val > ps->a.head->next->val)
		ft_op_sa(ps);
	ft_op_rra(ps);
	if (ps->a.head->val > ps->a.head->next->val)
		ft_op_sa(ps);
}

void	ft_quick_sort_b(t_pack *pack, int size)
{
	int	pivot;
	int	i;

	if (size < 3)
	{
		if (size == 2 && pack->b.head->index < pack->b.head->next->index)
			ft_op_sb(pack);
		return ;
	}
	pivot = size / 2;
	i = 0;
	while (i++ < size)
	{
		if (pack->b.head->index <= pivot)
			ft_op_rb(pack);
		else
			ft_op_pa(pack);
	}
	ft_quick_sort_b(pack, size - size / 2);
	ft_quick_sort_a(pack, size / 2);
	i = 0;
	while (i++ < size / 2)
		ft_op_pb(pack);
}

void	ft_quick_sort_a(t_pack *pack, int size)
{
	int	pivot;
	int	i;

	if (size < 3)
	{
		if (size == 2 && pack->a.head->index > pack->a.head->next->index)
			ft_op_sa(pack);
		return ;
	}
	pivot = size + size / 2;
	i = 0;
	while (i++ < size)
	{
		if (pack->a.head->index < pivot)
			ft_op_pb(pack);
		else
			ft_op_ra(pack);
	}
	ft_quick_sort_b(pack, size / 2);
	ft_quick_sort_a(pack, size - (size / 2));
	i = 0;
	while (i++ < size / 2)
		ft_op_pa(pack);
}

void	ft_quick_sort(t_pack *pack) 
{
	int	pivot;
	int	size;
	int	i;

	size = pack->a.size;
	pivot = size / 2;
	i = 0;
	while (i < size)
	{
		if (pack->a.head->index < pivot)
			ft_op_pb(pack);
		else
			ft_op_ra(pack);
		i++;
	}
	ft_quick_sort_b(pack, size / 2);
	ft_quick_sort_a(pack, size - (size / 2));
	i = 0;
	while (i++ < size / 2)
		ft_op_pa(pack);
}