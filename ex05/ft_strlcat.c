/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 14:39:36 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 15:25:05 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <bsd/string.h>
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	p;

	i = 0;
	p = 0;
	while (dest[i] && (i < size))
		i++;
	while (src[p])
		p++;
	j = 0;
	if (size <= i)
		return (i + p);
	while (src[j] && (i + j) < size - 1)
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (i + p);
}

// int	main(void)
// {
// 	char	dest[100] = "adios";
// 	char	src[] = " pipiolo";
// 	char	dest1[100] = "adios";
// 	char	src1[] = " pipiolo";
// 	unsigned int	n;
//
// 	n = 3;
// 	printf("resultado original: %lu\n", strlcat(dest, src, n));
// 	printf("resultado mia: %u\n", ft_strlcat(dest1, src1, n));
// 	return (0);
// }
