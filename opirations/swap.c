/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:18:57 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 09:56:34 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	list_size(t_list **head)
{
	int		count;
	t_list	*temp;

	if (!*head || !head)
		return (0);
	count = 0;
	temp = *head;
	while (temp != NULL)
	{
		temp = temp->next;
		count++;
	}
	return (count);
}

void	sa(t_list **head_A)
{
	int		list_len;
	t_list	*temp;
	t_list	*move;
	
	list_len = list_size(head_A);
	if (list_len <= 1)
		return ;
	temp = (*head_A)->next;
	move = temp->next;
	(*head_A)->next = move;
	temp->next = *head_A;
	*head_A = temp;
	write (1, "sa\n", 3);
}

void	sb(t_list **head_B)
{
	int	list_len;
	t_list	*temp;
	t_list	*move;
	
	list_len = list_size(head_B);
	if (list_len <= 1)
		return ;
	temp = (*head_B)->next;
	move = temp->next;
	(*head_B)->next = move;
	temp->next = *head_B;
	*head_B == temp;
	write (1, "sb\n", 3);
}

void	ss(t_list **head_A, t_list **head_B)
{
	int	listA_len;
	int	listB_len;

	listA_len = list_size(head_A);
	listB_len = list_size(head_B);
	if (listA_len <= 1 || listB_len <= 1)
		return  ;
	sa(head_A);
	sb(head_B);
	write (1, "ss\n", 3);
}