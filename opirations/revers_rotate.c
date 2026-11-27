/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revers_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:07:04 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 17:00:01 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	revers_rotate_for_all(t_list **head)
{
	int		list_len;
	t_list	*move;
	t_list	*temp;

	list_len = list_size(head);
	if (list_len <= 1)
		return ;
	move = *head;
	temp = *head;
	while (move->next->next !=  NULL)
		move = move->next;
	move->next->next = *head;
	*head = move->next;
	move->next = NULL;
}

void	rra(t_list **head_A)
{
	revers_rotate_for_all(head_A);
	write (1, "rra\n", 4);
}

void	rrb(t_list **head_B)
{
	revers_rotate_for_all(head_B);
	write (1, "rrb\n", 4);
}

void	rrr(t_list **head_A, t_list **head_B)
{
	revers_rotate_for_all(head_A);
	revers_rotate_for_all(head_B);
	write (1, "rrr\n", 4);
}