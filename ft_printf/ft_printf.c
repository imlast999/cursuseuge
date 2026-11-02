/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 17:31:54 by efresnil          #+#    #+#             */
/*   Updated: 2026/06/01 18:47:36 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_format(const char *format, int i, va_list args)
{
	int	counter;

	counter = 0;
	if (format[i] == 'c')
		counter = counter + ft_print_char(va_arg(args, int));
	if (format[i] == 's')
		counter = counter + ft_print_string(va_arg(args, char *));
	if (format[i] == 'd' || format[i] == 'i')
		counter = counter + ft_print_number(va_arg(args, int));
	if (format[i] == 'u')
		counter = counter + ft_print_unsigned(va_arg(args, unsigned int));
	if (format[i] == 'x')
		counter = counter + ft_print_hex_lower(va_arg(args, unsigned int));
	if (format[i] == 'X')
		counter = counter + ft_print_hex_upper(va_arg(args, unsigned int));
	if (format[i] == 'p')
		counter = counter + ft_print_pointer(va_arg(args, void *));
	if (format[i] == '%')
		counter = counter + ft_print_char('%');
	return (counter);
}

int	ft_printf(char const *format, ...)
{
	int		i;
	int		counter;
	va_list	args;

	i = 0;
	counter = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			counter = counter + ft_print_char(format[i]);
		}
		else if (format[i] == '%' && format[i + 1] != '\0')
		{
			i++;
			counter = counter + handle_format(format, i, args);
		}
		i++;
	}
	va_end(args);
	return (counter);
}
/*
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int     a = 42;
    int     b = -1234;
    char    c = 'A';
    char    *str = "Hola imlast!";
    char    *null_str = NULL;
    unsigned int u = 4294967295;
    void    *ptr = &a;

    ft_printf("----- MI FT_PRINTF -----\n");
    ft_printf("Char: %c\n", c);
    ft_printf("String: %s\n", str);
    ft_printf("String NULL: %s\n", null_str);
    ft_printf("Decimal: %d\n", a);
    ft_printf("Decimal negativo: %i\n", b);
    ft_printf("Unsigned: %u\n", u);
    ft_printf("Hex lower: %x\n", 3735928559u);
    ft_printf("Hex upper: %X\n", 3735928559u);
    ft_printf("Pointer: %p\n", ptr);
    ft_printf("Pointer NULL: %p\n", NULL);
    ft_printf("Porcentaje: %%\n");

    printf("\n----- PRINTF ORIGINAL -----\n");
    printf("Char: %c\n", c);
    printf("String: %s\n", str);
    printf("String NULL: %s\n", null_str);
    printf("Decimal: %d\n", a);
    printf("Decimal negativo: %i\n", b);
    printf("Unsigned: %u\n", u);
    printf("Hex lower: %x\n", 3735928559u);
    printf("Hex upper: %X\n", 3735928559u);
    printf("Pointer: %p\n", ptr);
    printf("Pointer NULL: %p\n", NULL);
    printf("Porcentaje: %%\n");

    return (0);
}*/
