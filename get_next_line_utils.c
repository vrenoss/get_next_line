/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:33:17 by rpaganon          #+#    #+#             */
/*   Updated: 2026/11/19 18:12:09 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

#include <unistd.h>
#include <stdlib.h>

char	*read_fd(int fd)
{
	char	*buffer;
	int		bytes;

	buffer = malloc(1024);
	if (!buffer)
		return (NULL);
	bytes = read(fd, buffer, 1023);
	if (bytes == -1)
	{
		free(buffer);
		write(2, "read error\n", 11);
		return (NULL);
	}
	buffer[bytes] = '\0';
	close(fd);
	return (buffer);
}

int	get_bytes(int fd)
{
	char	buffer[1024];
	int		bytes;

	bytes = read(fd, buffer, 1023);
	if (bytes == -1)
	{
		write(2, "read", 4);
		return (0);
	}
	close(fd);
	return (bytes);
}
