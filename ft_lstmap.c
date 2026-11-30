/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:37:09 by username          #+#    #+#             */
/*   Updated: 2026/11/05 12:29:28 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_obj;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_obj = ft_lstnew(content);
		if (!new_obj)
		{
			del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_obj);
		lst = lst->next;
	}
	return (new_list);
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// /* Multiplie le contenu par 2 */

// static void	*double_content(void *content)
// {
// 	int	*result;

// 	result = malloc(sizeof(int));
// 	if (!result)
// 		return (NULL);
// 	*result = (*(int *) content) * 2;
// 	return (result);
// }

// /* Libère le contenu */

// static void	del_content(void *content)
// {
// 	free(content);
// }

// /* Affiche une liste */

// static void	print_list(t_list *lst)
// {
// 	while (lst)
// 	{
// 		printf("%d\n", *(int *) lst->content);
// 		lst = lst->next;
// 	}
// }

// /* Ajoute un entier à la liste */

// static int	add_number(t_list **lst, int value)
// {
// 	int		*content;
// 	t_list	*node;

// 	content = malloc(sizeof(int));
// 	if (!content)
// 		return (0);
// 	*content = value;
// 	node = ft_lstnew(content);
// 	if (!node)
// 	{
// 		free(content);
// 		return (0);
// 	}
// 	ft_lstadd_back(lst, node);
// 	return (1);
// }

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*new_lst;

// 	lst = NULL;
// 	new_lst = NULL;
// 	if (!add_number(&lst, 10) || !add_number(&lst, 20)
// 			|| !add_number(&lst, 30) || !add_number(&lst, 40))
// 	{
// 		ft_lstclear(&lst, del_content);
// 		return (1);
// 	}
// 	printf("--- Liste originale ---\n");
// 	print_list(lst);
// 	new_lst = ft_lstmap(lst, double_content, del_content);
// 	if (!new_lst)
// 	{
// 		ft_lstclear(&lst, del_content);
// 		return (1);
// 	}
// 	printf("--- Nouvelle liste (x2) ---\n");
// 	print_list(new_lst);
// 	ft_lstclear(&lst, del_content);
// 	ft_lstclear(&new_lst, del_content);
// 	return (0);
// }
