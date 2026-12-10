/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:36:16 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/10 17:31:04 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "libft.h"
#include "ft_printf.h"
#include <stdio.h>

int	ft_selec_perc(const char *format, size_t *set,
		va_list *args)
{
	int n_chrs;

	n_chrs = 0;
	(*set)++;
	if (!ft_strchr("acspdiuxX%", format[*set]))
		return (0);
	if (format[*set] == 'c')
		n_chrs += ft_putchar(va_arg(*args, int), 1);
	else if (format[*set] == 's')
		n_chrs += ft_putstr(va_arg(*args, char *), 1);
	else if (format[*set] == 'p')
		n_chrs += ft_putptr((uintptr_t)va_arg(*args, void *));
	else if (format[*set] == 'd' || format[*set] == 'i')
		n_chrs += ft_putnbr(va_arg(*args, int), 1);
	else if (format[*set] == 'u')
		n_chrs += ft_putunsig(va_arg(*args, unsigned int));
	else if (format[*set] == 'x')
		n_chrs += ft_puthex(va_arg(*args, int), 0);
	else if (format[*set] == 'X')
		n_chrs += ft_puthex(va_arg(*args, int), 1);
	else
		n_chrs += ft_putchar('%', 1);
	return (n_chrs);
}

int	ft_printf(const char *format, ...)
{
	size_t	set;
	va_list	args;
	int		n_chrs;
	int		temp;

	set = 0;
	n_chrs = 0;
	va_start(args, format);
	while (format[set])
	{
		temp = n_chrs;
		if (format[set] != '%')
			n_chrs += write(1, &format[set], 1);
		else
			n_chrs += ft_selec_perc(format, &set, &args);
		if (temp > n_chrs)
		{
			va_end(args);
			return (-1);
		}
		set++;
	}
	va_end(args);
	return (n_chrs);
}

#include <stdio.h>
int	main()
{
	char *s = "Hello";
	int	i = 42;
	unsigned un = 21;
	char c = 'C';
	int	*ptr = &i;

	//+ flag adds + to positive ints
	//# adds the 0x for x and 0X for X if its not 0
	// ' ' adds a space
	printf("\n%i\n", ft_printf("teste %c %s %p %d %i %u %x %X %%",
		c, s, ptr, i, i, un, i, i));
	printf("\n%i\n", printf("teste %c %s %p %d %i %u %x %X %%",
		c, s, ptr, i, i, un, i, i));
	//printf("\n%i\n", printf("s% s", s));
}