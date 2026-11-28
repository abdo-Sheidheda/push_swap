/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:40:15 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/28 21:14:12 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_list **head_A, t_list **head_B)
{
	t_list	*temp1;
	t_list	*temp2;

	temp1 = *head_A;
	temp2 = (*head_B)->next;
	*head_A = *head_B;
	(*head_A)->next = temp1;
	*head_B = temp2;
	
	write (1, "pa\n", 3);
}

void	pb(t_list **head_A, t_list **head_B)
{
	t_list	*temp1;
	t_list	*temp2;

	temp1 = *head_B;
	temp2 = (*head_A)->next;
	*head_B = *head_A;
	(*head_B)->next = temp1;
	*head_A = temp2;
	write (1, "pb\n", 3);
}