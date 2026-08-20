/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:04:06 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 12:34:50 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] && s2[i]) && (s1[i] == s2[i]))
		i++;
	return (s1[i] - s2[i]);
}

// int	main(void)
// {
// 	char s1[] = "aaaaavdkfsd";
// 	char s2[] = "aaaaaldkfsd";
//
// 	printf("resultado función original: %i\n", strcmp(s1, s2));
// 	printf("resultado función mia: %i\n", ft_strcmp(s1, s2));
// 	return (0);
// }
