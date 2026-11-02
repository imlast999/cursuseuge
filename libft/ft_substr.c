/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 10:34:11 by efresnil          #+#    #+#             */
/*   Updated: 2026/04/23 10:34:13 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

int	ft_strlen(char *str);

char	*ft_empty(void)
{
	char	*empty;

	empty = malloc(1);
	if (!empty)
		return (NULL);
	empty[0] = '\0';
	return (empty);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	s_len;
	size_t	i;
	size_t	sub_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen((char *)s);
	if (start >= s_len)
		return (ft_empty());
	if (s_len - start < len)
		sub_len = s_len - start;
	else
		sub_len = len;
	substr = malloc(sub_len + 1);
	if (!substr)
		return (NULL);
	i = 0;
	while (i < sub_len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}
/*
#include <stdio.h>

int	main(void)
{
	char			*str;
	unsigned int	start;
	size_t			len;
	char			*substr;

	str = "Hola mundo";
	start = 50;
	len = 40;
	substr = ft_substr(str, start, len);
	if (substr == NULL)
		return (1);
	printf("[%s]\n", substr);
	free(substr);
	return (0);
}*/