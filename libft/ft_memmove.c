/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 18:28:22 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/15 17:24:07 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*ptr1;
	unsigned char	*ptr2;

	ptr1 = (unsigned char *)src;
	ptr2 = (unsigned char *)dst;
	if (dst == src)
		return (dst);
	if (ptr2 > ptr1)
	{
		i = n;
		while (i--)
			ptr2[i] = ptr1[i];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			ptr2[i] = ptr1[i];
			i++;
		}
	}
	return (dst);
}
/*
#include <stdio.h>

int	main(void)
{
	char	src[] = "hola mundo";

	ft_memmove(src + 3, src, 5);
	printf("%s\n", src);

	return(0);
}*/
