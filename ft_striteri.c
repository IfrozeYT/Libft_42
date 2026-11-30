/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 18:57:39 by username          #+#    #+#             */
/*   Updated: 2026/11/05 16:26:17 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

// #include "libft.h"
// #include <stdio.h>

// // Met les caractères en majuscules

// void	ft_upper(unsigned int i, char *c)
// {
// 	(void) i;
// 	if (*c >= 'a' && *c <= 'z')
// 		*c = *c - 32;
// }

// // Met en majuscule uniquement les index pairs

// void	ft_upper_even(unsigned int i, char *c)
// {
// 	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
// 		*c = *c - 32;
// }

// // Remplace les caractères par leur index

// void	ft_replace_index(unsigned int i, char *c)
// {
// 	*c = '0' + i;
// }

// int	main(void)
// {
// 	char	str1[] = "hello world";
// 	char	str2[] = "abcdef";
// 	char	str3[] = "12345";

// 	// Test 1 : Tout en majuscules
// 	ft_striteri(str1, ft_upper);
// 	printf("Test 1 : [%s]\n", str1);
// 	// Test 2 : Majuscules aux index pairs
// 	ft_striteri(str2, ft_upper_even);
// 	printf("Test 2 : [%s]\n", str2);
// 	// Test 3 : Remplacer par les index
// 	ft_striteri(str3, ft_replace_index);
// 	printf("Test 3 : [%s]\n", str3);
// 	// Test 4 : Chaîne vide
// 	ft_striteri("", ft_upper);
// 	printf("Test 4 : chaîne vide OK\n");
// 	return (0);
// }
