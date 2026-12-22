/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:39:23 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/22 21:59:46 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_MAX];

	if (read(fd, buffer, BUFFER_SIZE) != BUFFER_SIZE)
		return (NULL);
	return (buffer);
}

#include <stdio.h>
int	main()
{
	int		fd;
	char	*buffer;

	fd = open("test.txt", O_RDONLY);
	if (!fd)
		return 0;
	buffer = get_next_line(fd);
	if (!buffer)
		return 0;
	printf("%s\n", buffer);
	close(fd);
}