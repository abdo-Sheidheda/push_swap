#include "push_swap.h"

int main(int argc, char **argv)
{
	t_list *head;

	head = NULL;
	ft_parsing_num(argc, argv, &head);
	if (ft_list_sorted(head) == 1)
	{
		ft_print_error();
		exit(1);
	}
	t_list *curr = head;
	while (curr != NULL)
	{
		printf("%d\n", curr->cont);
		curr = curr->next;
	}
	return (0);
}