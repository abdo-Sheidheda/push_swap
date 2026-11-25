#include "parsing/parsing.h"

int main(int argc, char **argv)
{
	t_list *head;

	head = NULL;
	ft_parsing_num(argc, argv, &head);

	t_list *curr = head;
	while (curr != NULL)
	{
		printf("%d\n", curr->cont);
		curr = curr->next;
	}
	return (0);
}