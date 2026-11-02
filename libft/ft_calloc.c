/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 19:18:53 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/13 16:53:23 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include <limits.h>
#include <stdint.h>

void	*ft_memset(void *s, int c, size_t n);

void	*ft_calloc(size_t count, size_t size)
{
	size_t	total;
	void	*ptr;

	if (size != 0 && count > SIZE_MAX / size)
		return (NULL);
	total = count * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, total);
	return (ptr);
}
/*
#include <stdio.h>

int	main(void)
{
	int	*ptr;
	int	count;
	int	i;

	count = 5;
	i = 0;
	ptr = (int *)ft_calloc(count, 4);
	if (ptr == NULL)
		return (1);
	while (i < count)
	{
		printf("%d ", ptr[i]);
		i++;
	}
	return (0);
}*/
