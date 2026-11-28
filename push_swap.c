#include "push_swap.h"

int main(int argc, char **argv)
{
	t_list *stack_A;
	t_list *stack_B;

	stack_A = NULL;
	stack_B = NULL;
	ft_parsing_num(argc, argv, &stack_A);
	if (ft_list_sorted(stack_A) == 1)
		exit(1);
	selectionn_sort(&stack_A, &stack_B);
	return (0);
}