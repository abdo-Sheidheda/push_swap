/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:04:03 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/28 21:13:15 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	to_do_ra(t_list **head_A, int pos)
{
	int	temp;
	
	temp = 0;
	while (temp < pos)
	{
		ra(head_A);
		temp++;
	}
}

void to_do_rra(t_list **head_A, int pos, int list_len)
{
	int	temp;

	temp = 0;
	while (temp < list_len - pos)
	{
		rra(head_A);
		temp++;
	}
}

void	return_to_stack_A(t_list **head_A, t_list **head_B)
{
	while (*head_B)
		pa(head_A, head_B);
}
#include <stdio.h>
void	selectionn_sort(t_list **head_A, t_list **head_B)
{
	int min;
	int pos;
	int	list_len;

	if (list_size(head_A) == 2)
	{
		ra(head_A);
		exit(1);
	}
	printf("tst");
	while (*head_A)
	{
		
		list_len = list_size(head_A);
		min = find_min_num(*head_A);
		pos = find_min_position(*head_A, min);
		if (pos <= list_len / 2)
			to_do_ra(head_A, pos);
		else
			to_do_rra(head_A, pos, list_len);
		pb(head_A, head_B);	
	}
	return_to_stack_A(head_A, head_B);
}