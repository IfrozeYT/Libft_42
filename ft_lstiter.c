/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:46 by username          #+#    #+#             */
/*   Updated: 2026/11/05 18:48:17 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst)
	{
		(*f)(lst->content);
		lst = lst->next;
	}
}

// #include <stdio.h>

// void	ft_print_content(void *content)
// {
// 	printf("%s\n", (char *) content);
// }

// void	ft_upper_content(void *content)
// {
// 	char	*str;
// 	int		i;

// 	str = (char *) content;
// 	i = 0;
// 	while (str[i])
// 	{
// 		if (str[i] >= 'a' && str[i] <= 'z')
// 			str[i] -= 32;
// 		i++;
// 	}
// }

// int	main(void)
// {
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;

// 	node1 = ft_lstnew("bonjour");
// 	node2 = ft_lstnew("42");
// 	node3 = ft_lstnew("libft");
// 	node1->next = node2;
// 	node2->next = node3;
// 	printf("Avant :\n");
// 	ft_lstiter(node1, ft_print_content);
// 	ft_lstiter(node1, ft_upper_content);
// 	printf("\nApres :\n");
// 	ft_lstiter(node1, ft_print_content);
// 	free(node1);
// 	free(node2);
// 	free(node3);
// 	return (0);
// }
