#include "push_swap.h"

void	ft_print_list(t_stack *s)
{
	int i;
	t_node *node;

	i = 0;
	node = s->head;
	if (!node)
		printf("\n");
	printf("[");
	while (i < s->size - 1)
	{
		printf("%d, ", node->val);
		node = node->next;
		i++;
	}
	if (node)
		printf("%d]\n", node->val);
}