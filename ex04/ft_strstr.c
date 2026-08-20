/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: barbarag <barbarag@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 13:31:01 by barbarag          #+#    #+#             */
/*   Updated: 2026/08/20 14:38:56 by barbarag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <bsd/string.h>
char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		if (str[i] == to_find[0])
		{
			j = 0;
			while ((str[i + j] == to_find[j]) && to_find[j])
				j++;
			if (to_find[j] == '\0')
				return (str + i);
		}
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	char	str[] = "hola quietal";
// 	char	to_find[] = "quie";
//
// 	printf("resultado original: %s\n", strstr(str, to_find));
// 	printf("resultado mia: %s\n", ft_strstr(str, to_find));
// 	return (0);
// }
