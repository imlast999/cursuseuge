/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 18:02:17 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/15 17:23:23 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return (c + 32);
	}
	return (c);
}
/*
#include <stdio.h>

int	main(void)
{
	int	c;
	int	result;

	c = 'H';
	result = ft_tolower(c);
	printf("Letra normal: %c\n\nLetra cambiada: %c\n", c, result);
	return(0);
}*/
