#include "push_swap.h"

static int	ft_partition_a(t_pack *pack, int pivot, int size)
{
	int	pushed;
	int	i;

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
	return (pushed);
}

static int	ft_partition_b(t_pack *pack, int pivot, int size)
{
	int	pushed;
	int	i;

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
	return (pushed);
}

void	ft_quick_sort_b(t_pack *pack, int min, int size)
{
	int	pivot;
	int	pushed;

	if (size < 3)
	{
		if (size == 2 && pack->b.head->index < pack->b.head->next->index)
			ft_op_sb(pack);
		return ;
	}
	pivot = min + size / 2;
	pushed = ft_partition_b(pack, pivot, size);
	ft_quick_sort_a(pack, pivot, pushed);
	ft_quick_sort_b(pack, min, size - pushed);
	while (pushed--)
		ft_op_pb(pack);
}

void	ft_quick_sort_a(t_pack *pack, int min, int size)
{
	int	pivot;
	int	pushed;

	if (size <= 3)
	{
		ft_sort_top_three(pack, size);
		return ;
	}
	pivot = min + size / 2;
	pushed = ft_partition_a(pack, pivot, size);
	ft_quick_sort_a(pack, pivot, size - pushed);
	ft_quick_sort_b(pack, min ,pushed);
	while (pushed--)
		ft_op_pa(pack);
}

void	ft_quick_sort(t_pack *pack)
{
	ft_quick_sort_a(pack, 0, pack->a.size);
}

