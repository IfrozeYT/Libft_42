/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 18:55:02 by username          #+#    #+#             */
/*   Updated: 2026/11/05 16:21:33 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str_join;
	size_t	i;
	size_t	j;

	str_join = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!str_join)
		return (NULL);
	i = 0;
	j = 0;
	while (i < ft_strlen(s1))
	{
		str_join[i] = s1[i];
		i++;
	}
	while (j < ft_strlen(s2))
	{
		str_join[i] = s2[j];
		i++;
		j++;
	}
	str_join[i] = '\0';
	return (str_join);
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	char	*result;

// 	// Test 1 : Concaténation classique
// 	result = ft_strjoin("Hello ", "World!");
// 	printf("Test 1 : [%s]\n", result);
// 	free(result);
// 	// Test 2 : Première chaîne vide
// 	result = ft_strjoin("", "World!");
// 	printf("Test 2 : [%s]\n", result);
// 	free(result);
// 	// Test 3 : Deuxième chaîne vide
// 	result = ft_strjoin("Hello", "");
// 	printf("Test 3 : [%s]\n", result);
// 	free(result);
// 	// Test 4 : Les deux chaînes sont vides
// 	result = ft_strjoin("", "");
// 	printf("Test 4 : [%s]\n", result);
// 	free(result);
// 	// Test 5 : Chaînes de différentes longueurs
// 	result = ft_strjoin("abc", "123456789");
// 	printf("Test 5 : [%s]\n", result);
// 	free(result);
// 	return (0);
// }
