/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:24:47 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/25 14:11:48 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>

typedef struct parsing
{
    int             cont;
    struct parsing  *next;
} t_list;


long    ft_atoi(char *str);
char    **ft_split(char *str);
t_list  *ft_newnode(int content);
void    ft_node_in_back(t_list **lst, t_list *new);
void	*ft_parsing_num(int ac, char **av, t_list **head);
int		arg_valide(char **agv);
int		is_node_valid(t_list **lst, t_list *node);
void	ft_free_nodes(t_list **head);
void	ft_split_free(char **str);
void	ft_splited_pars(char **res, t_list **head);



#endif