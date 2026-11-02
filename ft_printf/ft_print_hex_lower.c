/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_lower.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:57:19 by efresnil          #+#    #+#             */
/*   Updated: 2026/06/01 18:48:54 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_print_hex_lower(unsigned int n)
{
	char	*base;
	char	c;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count = count + ft_print_hex_lower(n / 16);
	c = base[n % 16];
	write (1, &c, 1);
	return (count + 1);
}
