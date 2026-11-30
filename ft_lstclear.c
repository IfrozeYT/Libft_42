/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:15 by username          #+#    #+#             */
/*   Updated: 2026/11/05 19:49:22 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, (*del));
		*lst = tmp;
	}
	free(*lst);
	*lst = NULL;
}

// #include <stdio.h>

// void	ft_del(void *content)
// {
// 	(void) content;
// }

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
// 	node1->next = node2;
// 	node2->next = node3;
// 	node3->next = NULL;
// 	lst = node1;
// 	printf("Avant : %d maillons\n", ft_lstsize(lst));
// 	ft_lstclear(&lst, ft_del);
// 	printf("Apres : %p\n", (void *) lst);
// 	return (0);
// }
