/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 11:00:39 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/14 17:03:22 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&s[i]);
	}
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str;
	int		c;
	char	*result;

	str = "hola mundo";
	c = 'h';
	result = ft_strchr(str, c);
	if (result == NULL)
		printf("char no encontrado");
	if (result != NULL)
		printf("char encontrado: %s\n", result);
	return (0);
}*/
