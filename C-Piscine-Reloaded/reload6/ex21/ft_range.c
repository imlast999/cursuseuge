/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 10:43:30 by efresnil          #+#    #+#             */
/*   Updated: 2026/04/17 17:31:01 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*str;
	int	i;
	int	size;

	if (min >= max)
	{
		return (NULL);
	}
	i = 0;
	size = max - min;
	str = (int *)malloc(sizeof(int) * size);
	if (!str)
	{
		return (NULL);
	}
	while (i < size)
	{
		str[i] = min + i;
		i++;
	}
	return (str);
}
