/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 16:39:12 by efresnil          #+#    #+#             */
/*   Updated: 2026/04/22 16:39:13 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (i < len && big[i] != '\0')
	{
		if (big[i] == little [0])
		{
			j = 0;
			while (i + j < len && big [i + j] == little[j])
			{
				if (little[j + 1] == '\0')
				{
					return ((char *)&big[i]);
				}
				j++;
			}
		}
		i++;
	}
	return (NULL);
}
