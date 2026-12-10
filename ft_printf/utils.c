/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:26:07 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/10 17:11:04 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

int	ft_putchar(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	ft_putstr(char *s, int fd)
{
	size_t	len;

	if (!s)
		return (write(fd, "(null)", 6));
	len = ft_strlen(s);
	return (write(fd, s, len));
}

int	ft_putnbr(long num, int fd)
{
	char		c;
	static int	n_chrs;

	n_chrs = 1;
	if (num < 0)
	{
		num = -num;
		if (write(fd, "-", 1) == -1)
			return(-1);
		n_chrs++;
	}
	if (num > 9)
	{
		ft_putnbr(num / 10, fd);
		n_chrs++;
	}
	c = (num % 10) + '0';
	if (write(fd, &c, 1) == -1)
		return (-1);
	return (n_chrs);
}

int	ft_putunsig(unsigned int num)
{
	char		c;
	static int	n_chrs;

	n_chrs = 0;
	if (num > 9)
	{
		ft_putunsig(num / 10);
		n_chrs++;
	}
	c = (num % 10) + '0';
	if(write(1, &c, 1) == -1)
		return (-1);
	return (1 + n_chrs);
}

int	ft_puthex(uintptr_t num, int up)
{
	const char	*base;
	static int	n_chrs;

	n_chrs = 0;
	base = "0123456789abcdef";
	if (up)
		base = "0123456789ABCDEF";
	if (num > 15)
	{
		ft_puthex(num / 16, up);
		n_chrs++;
	}
	if(write(1, &base[num % 16], 1) == -1)
		return (-1);
	return (1 + n_chrs);
}
