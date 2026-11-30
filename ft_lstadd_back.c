/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:02 by username          #+#    #+#             */
/*   Updated: 2026/11/05 19:45:03 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (*lst)
		ft_lstlast(*lst)->next = new;
	else
		*lst = new;
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;

// 	node1 = malloc(sizeof(t_list));
// 	node2 = malloc(sizeof(t_list));
// 	node3 = malloc(sizeof(t_list));
// 	if (!node1 || !node2 || !node3)
// 		return (1);
// 	node1->content = "Bonjour";
// 	node2->content = "42";
// 	node3->content = "Libft";
// 	node1->next = NULL;
// 	node2->next = NULL;
// 	node3->next = NULL;
// 	lst = node1;
// 	printf("Avant : %s\n", (char *) ft_lstlast(lst)->content);
// 	ft_lstadd_back(&lst, node2);
// 	ft_lstadd_back(&lst, node3);
// 	printf("Apres : %s\n", (char *) ft_lstlast(lst)->content);
// 	printf("Liste complete :\n");
// 	while (lst)
// 	{
// 		printf("%s\n", (char *) lst->content);
// 		lst = lst->next;
// 	}
// 	free(node1);
// 	free(node2);
// 	free(node3);
// 	return (0);
// }
