/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:57 by username          #+#    #+#             */
/*   Updated: 2026/11/05 18:35:30 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;
// 	t_list	*last;

// 	node1 = ft_lstnew("Bonjour");
// 	node2 = ft_lstnew("42");
// 	node3 = ft_lstnew("Libft");
// 	node1->next = node2;
// 	node2->next = node3;
// 	last = ft_lstlast(node1);
// 	printf("Last content : %s\n", (char *) last->content);
// 	printf("Last next : %p\n", (void *) last->next);
// 	free(node1);
// 	free(node2);
// 	free(node3);
// 	return (0);
// }
