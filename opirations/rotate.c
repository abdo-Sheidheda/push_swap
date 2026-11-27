/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:03:35 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 16:06:25 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_for_all(t_list **head)
{
	int		list_len;
	t_list	*temp;
	t_list 	*move;
	t_list	*new_head;

	list_len = list_size(head);
	if (list_len <= 1)
		return ;
	temp = (*head)->next;
	move = *head;
	new_head = temp->next;
	while (move->next != NULL)
		move = move->next;
	move->next = temp;
	temp->next = NULL;
	*head = new_head;
}

void	ra(t_list **head_A)
{
	rotate_for_all(head_A);
	write (1, "ra\n", 3);
}

void	rb(t_list **head_B)
{
	rotate_for_all(head_B);
	write (1, "rb\n", 3);
}

void	rr(t_list **head_A, t_list **head_B)
{
	rotate_for_all(head_A);
	rotate_for_all(head_B);
	write (1, "rr\n", 3);
}