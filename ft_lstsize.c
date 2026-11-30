/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:37:31 by username          #+#    #+#             */
/*   Updated: 2026/11/05 16:42:01 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		som;
	t_list	*tmp;

	tmp = lst;
	som = 0;
	while (tmp)
	{
		som++;
		tmp = tmp->next;
	}
	return (som);
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;

// 	lst = NULL;
// 	// Test 1 : Liste vide
// 	printf("Test 1 : %d\n", ft_lstsize(lst));
// 	// Création des maillons
// 	node1 = ft_lstnew("Bonjour");
// 	node2 = ft_lstnew("42");
// 	node3 = ft_lstnew("Libft");
// 	// Construction de la liste
// 	lst = node1;
// 	node1->next = node2;
// 	node2->next = node3;
// 	// Test 2 : Liste de 3 maillons
// 	printf("Test 2 : %d\n", ft_lstsize(lst));
// 	// Test 3 : Liste de 1 maillon
// 	node1->next = NULL;
// 	printf("Test 3 : %d\n", ft_lstsize(lst));
// 	// Libération de la mémoire
// 	free(node1);
// 	free(node2);
// 	free(node3);
// 	return (0);
// }
