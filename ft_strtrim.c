/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:04:07 by username          #+#    #+#             */
/*   Updated: 2026/11/05 16:17:25 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	char	*result;

// 	// Test 1 : Supprimer les espaces au début et à la fin
// 	result = ft_strtrim("   hello world   ", " ");
// 	printf("Test 1 : [%s]\n", result);
// 	free(result);
// 	// Test 2 : Supprimer plusieurs caractères
// 	result = ft_strtrim("xxxyhelloyxxx", "xy");
// 	printf("Test 2 : [%s]\n", result);
// 	free(result);
// 	// Test 3 : Aucun caractère à supprimer
// 	result = ft_strtrim("hello", " ");
// 	printf("Test 3 : [%s]\n", result);
// 	free(result);
// 	// Test 4 : La chaîne est entièrement composée de caractères à supprimer
// 	result = ft_strtrim("xxxxx", "x");
// 	printf("Test 4 : [%s]\n", result);
// 	free(result);
// 	// Test 5 : Chaîne vide
// 	result = ft_strtrim("", " ");
// 	printf("Test 5 : [%s]\n", result);
// 	free(result);
// 	// Test 6 : set vide
// 	result = ft_strtrim("hello", "");
// 	printf("Test 6 : [%s]\n", result);
// 	free(result);
// 	return (0);
// }
