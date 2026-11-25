/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_to_valid.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:53:58 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/25 10:30:27 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int arg_valide(char **agv)
{
	int	i;
	int	j;

	i = 1;
	while (agv[i])
	{
		j = 0;
		if (agv[i][j] == '-' || agv[i][j] == '+')
			j++;
		while (agv[i][j])
		{
			if (!(agv[i][j] >= '0' && agv[i][j] <= '9'))
				return (-1);
			j++;
		}
		if (agv[i][j - 1] == '-' || agv[i][j - 1] == '+')
			return (-1);
		i++;
	}
	return (1);
}

int	is_node_valid(t_list **lst, t_list *node)
{
	t_list	*head;
	
	head = *lst;
	while (head != NULL)
	{
		if (head->cont == node->cont)
			return (-1);
		head = head->next;
	}
	return (1);
}

int main()
{
    char *array[] = {"1", "2", "3", "45"};
    printf("%d", arg_valide(array));

    return 0;
}