/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:34:57 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 13:30:24 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <bsd/string.h>
char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

/*int	main(void)
{
	char	dest[100] = "hola";
	char	src[] = " mundo";
	char	dest1[100] = "adios";
	char	src1[] = " pipiolo";

	printf("resultado original: %s\n", strcat(dest, src));
	printf("resultado mia: %s\n", ft_strcat(dest1, src1));
	return (0);
}*/
