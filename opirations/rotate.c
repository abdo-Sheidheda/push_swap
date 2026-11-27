/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:03:35 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 15:46:32 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ra(t_list **head_A)
{
	int		list_len;
	t_list	*temp;
	t_list 	*move;
	t_list	*new_head;

	list_len = list_size(head_A);
	if (list_len <= 1)
		return ;
	temp = (*head_A)->next;
	move = *head_A;
	new_head = temp->next;
	while (move->next != NULL)
		move = move->next;
	move->next = temp;
	temp->next = NULL;
	*head_A = new_head;
}

void	rb(t_list **head_B)
{
	int		list_len;
	t_list	*temp;
	t_list	*move;
	t_list	*new_head;
	list_len = list_size(head_B);
	if (list_len <= 1)
		return ;
	temp = *head_B;
	move = *head_B;
	new_head = (*head_B)->next;
	while (move->next != NULL)
		move = move->next;
	move->next = temp;
	temp->next = NULL;
	*head_B = new_head;
}

void	rr(t_list **head_A, t_list **head_B)
{
	int	head_A_len;
	int	head_B_len;

	head_A_len = list_size(head_A);
	head_B_len = list_size(head_B);
	if (head_A_len <= 1 || head_B_len <= 1)
		return ;
	ra(head_A);
	rb(head_B);
}