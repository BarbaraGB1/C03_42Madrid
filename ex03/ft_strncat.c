/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 13:11:23 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 13:19:15 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <bsd/string.h>
char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (src[j] && j < nb)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

// int	main(void)
// {
// 	char	dest[100] = "adios";
// 	char	src[] = " pipiolo";
// 	char	dest1[100] = "adios";
// 	char	src1[] = " pipiolo";
// 	unsigned int	n;
//
// 	n = 5;
// 	printf("resultado original: %s\n", strncat(dest, src, n));
// 	printf("resultado mia: %s\n", ft_strncat(dest1, src1, n));
// 	return (0);
// }
