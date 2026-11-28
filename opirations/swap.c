/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:18:57 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/28 16:23:32 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	list_size(t_list **head)
{
	int		count;
	t_list	*temp;

	count = 0;
	temp = *head;
	while (temp != NULL)
	{
		temp = temp->next;
		count++;
	}
	return (count);
}

void	swap_for_all(t_list **head)
{
	t_list	*temp;
	t_list	*move;
	
	temp = (*head)->next;
	move = temp->next;
	(*head)->next = move;
	temp->next = *head;
	*head = temp;
}

void	sa(t_list **head_A)
{
	swap_for_all(head_A);
	write (1, "sa\n", 3);
}

void	sb(t_list **head_B)
{
	swap_for_all(head_B);
	write (1, "sb\n", 3);
}

void	ss(t_list **head_A, t_list **head_B)
{
	swap_for_all(head_A);
	swap_for_all(head_B);
	write (1, "ss\n", 3);
}