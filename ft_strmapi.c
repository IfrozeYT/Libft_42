/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 18:57:56 by username          #+#    #+#             */
/*   Updated: 2026/11/05 16:18:42 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*str_ret;

	str_ret = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!str_ret)
		return (NULL);
	i = 0;
	while (i < ft_strlen(s))
	{
		str_ret[i] = (*f)(i, s[i]);
		i++;
	}
	str_ret[i] = '\0';
	return (str_ret);
}

// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// // Transforme les minuscules en majuscules

// char	ft_toupper_index(unsigned int i, char c)
// {
// 	(void) i;
// 	if (c >= 'a' && c <= 'z')
// 		return (c - 32);
// 	return (c);
// }

// // Transforme les minuscules en majuscules uniquement aux index pairs

// char	ft_upper_even(unsigned int i, char c)
// {
// 	if (i % 2 == 0 && c >= 'a' && c <= 'z')
// 		return (c - 32);
// 	return (c);
// }

// // Décale chaque caractère de 1 dans la table ASCII

// char	ft_shift(unsigned int i, char c)
// {
// 	(void) i;
// 	return (c + 1);
// }

// int	main(void)
// {
// 	char	*result;

// 	// Test 1 : Tout en majuscules
// 	result = ft_strmapi("hello world", ft_toupper_index);
// 	printf("Test 1 : [%s]\n", result);
// 	free(result);
// 	// Test 2 : Majuscules uniquement aux index pairs
// 	result = ft_strmapi("abcdef", ft_upper_even);
// 	printf("Test 2 : [%s]\n", result);
// 	free(result);
// 	// Test 3 : Décalage ASCII
// 	result = ft_strmapi("abc", ft_shift);
// 	printf("Test 3 : [%s]\n", result);
// 	free(result);
// 	// Test 4 : Chaîne vide
// 	result = ft_strmapi("", ft_toupper_index);
// 	printf("Test 4 : [%s]\n", result);
// 	free(result);
// 	return (0);
// }
