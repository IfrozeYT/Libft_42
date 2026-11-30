/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:13 by username          #+#    #+#             */
/*   Updated: 2026/11/05 19:11:26 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new)
		return ;
	if (*lst)
		new->next = *lst;
	else
		new->next = NULL;
	*lst = new;
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*node1;
// 	t_list	*node2;

// 	lst = NULL;
// 	node1 = malloc(sizeof(t_list));
// 	node2 = malloc(sizeof(t_list));
// 	if (!node1 || !node2)
// 		return (1);
// 	node1->content = "Bonjour";
// 	node1->next = NULL;
// 	node2->content = "42";
// 	node2->next = NULL;
// 	printf("Avant : %s\n", (char *) node1->content);
// 	lst = node1;
// 	ft_lstadd_front(&lst, node2);
// 	printf("Apres : %s\n", (char *) lst->content);
// 	printf("Suivant : %s\n", (char *) lst->next->content);
// 	free(node1);
// 	free(node2);
// 	return (0);
// }
