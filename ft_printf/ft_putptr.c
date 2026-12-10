/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 11:28:56 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/10 17:12:03 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

int	ft_putptr(uintptr_t n)
{
	int	n_chrs;

	n_chrs = 0;
	if (n == 0)
		return (write(1, "(nil)", 5));
	n_chrs += write(1, "0x", 2);
	if (n_chrs == -1)
		return (-1);
	n_chrs += ft_puthex(n, 0);
	return (n_chrs);
}

/* #include <string.h>
#include <fcntl.h>

int	main()
{
	int	*ptr;
	int	a = 3;

	ptr = &a;
	printf("%p\n", ptr);
	ft_itoa_base((uintptr_t)ptr, "0123456789abcdef");
} */