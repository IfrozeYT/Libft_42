/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:36:27 by username          #+#    #+#             */
/*   Updated: 2026/11/05 19:10:48 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	(*del)(lst->content);
	free(lst);
}

// #include <stdio.h>

// void	ft_del(void *content)
// {
// 	free(content);
// }

// int	main(void)
// {
// 	t_list	*node;
// 	char	*str;

// 	str = malloc(6 * sizeof(char));
// 	if (!str)
// 		return (1);
// 	ft_strlcpy(str, "Hello", 6);
// 	node = ft_lstnew(str);
// 	if (!node)
// 	{
// 		free(str);
// 		return (1);
// 	}
// 	printf("Avant : %s\n", (char *) node->content);
// 	ft_lstdelone(node, ft_del);
// 	printf("Maillon supprime !\n");
// 	return (0);
// }
