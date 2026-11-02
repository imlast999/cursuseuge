/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 17:29:55 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/22 17:29:56 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_print_hex_long(unsigned long n)
{
	char	*base;
	char	c;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count = count + ft_print_hex_long(n / 16);
	c = base[n % 16];
	write (1, &c, 1);
	return (count + 1);
}

int	ft_print_pointer(void *ptr)
{
	int				count;
	unsigned long	num;

	count = 2;
	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	num = (unsigned long)ptr;
	if (num != 0)
		count = count + ft_print_hex_long(num);
	return (count);
}
