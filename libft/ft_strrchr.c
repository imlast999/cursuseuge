/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 17:45:53 by efresnil          #+#    #+#             */
/*   Updated: 2026/04/21 17:45:54 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*temp;

	i = 0;
	temp = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
		{
			temp = (char *)&s[i];
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&s[i]);
	}
	return (temp);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str;
	int		c;
	char	*result;

	str = "tomate de campo de tonto";
	c = 'd';
	result = ft_strrchr(str, c);
	if (result == NULL)
		printf("char no encontrado");
	if (result != NULL)
		printf("char encontrado: %s\n", result);
	return (0);
}*/