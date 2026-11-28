/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:10:15 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/28 18:41:32 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H


#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>

typedef struct parsing
{
    int             cont;
    struct parsing  *next;
} t_list;

// parsing :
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
int		ft_is_flags(char *arg);
int		ft_strcmp(char *s1, char *s2);
int		ft_wich_algo(char *str);
int		ft_list_sorted(t_list *head);
void	ft_print_error();
int		list_size(t_list **head);

// opirations :
int		list_size(t_list **head);
void	sa(t_list **head_A);
void	sb(t_list **head_B);
void	ss(t_list **head_A, t_list **head_B);
void	ra(t_list **head_A);
void	rb(t_list **head_B);
void	rr(t_list **head_A, t_list **head_B);
void	rra(t_list **head_A);
void	rrb(t_list **head_B);
void	rrr(t_list **head_A, t_list **head_B);
void	pa(t_list **head_A, t_list **head_B);
void	pb(t_list **head_A, t_list **head_B);

// selection sort (simple algo) :
int		find_min_num(t_list *head);
int		find_min_position(t_list *head, int min);
void	selectionn_sort(t_list **head_A, t_list **head_B);


#endif