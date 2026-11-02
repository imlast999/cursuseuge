/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 16:41:45 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/15 17:11:14 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>

int	ft_strlen(char *str);

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	size_t	i;
	size_t	j;
	char	*dest;

	i = -1;
	j = -1;
	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen((char *)s1);
	len2 = ft_strlen((char *)s2);
	dest = malloc(len1 + len2 + 1);
	if (!dest)
		return (NULL);
	while (++i < len1)
		dest[i] = s1[i];
	while (++j < len2)
		dest[i + j] = s2[j];
	dest[i + j] = '\0';
	return (dest);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str1;
	char	*str2;
	char	*result;
	str1 = "hola ";
	str2 = "mundo";
	result = ft_strjoin(str1, str2);
	if (result == NULL)
		return (1);
	printf("%s\n", result);
	free(result);
	return (0);
}*/
