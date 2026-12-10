/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:49:42 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/10 15:31:57 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft.h"
# include <stdint.h>

int		ft_printf(const char *format, ...);
int		ft_putchar(char c, int fd);
int		ft_putstr(char *s, int fd);
int		ft_putnbr(long n, int fd);
int		ft_putptr(uintptr_t n);
int		ft_putunsig(unsigned int num);
int		ft_puthex(uintptr_t num, int up);

#endif