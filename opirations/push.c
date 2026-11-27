/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:40:15 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 21:43:22 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_list **head_A, t_list **head_B)
{
	t_list	*temp1;
	t_list	*temp2;
	t_list	*temp3;

	if (list_size(head_A) <= 0 || list_size(head_B) <= 0)
		return ;
	temp1 = *head_A;
	temp2 = *head_B;
	temp3 = (*head_B)->next;
	*head_A = *head_B;
	(*head_A)->next = temp1;
	*head_B = temp3;
}