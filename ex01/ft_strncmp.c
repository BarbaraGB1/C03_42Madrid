/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:32:45 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 12:49:55 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((s1[i] && s2[i]) && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

// int	main(void)
// {
// 	char s1[] = "ass";
// 	char s2[] = "ass";
// 	unsigned int	n;
// 	
// 	n = 2;
// 	printf("resultado función original: %i\n", strncmp(s1, s2, n));
// 	printf("resultado función mia: %i\n", ft_strncmp(s1, s2, n));
// 	return (0);
//  }
