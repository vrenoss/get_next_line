/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 test.c												:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: rpaganon <rpaganon@student.42lyon.fr>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/11/19 17:03:07 by rpaganon		   #+#	  #+#			  */
/*	 Updated: 2026/11/19 17:08:58 by rpaganon		  ###	########lyon.fr   */
/*																			  */
/* ************************************************************************** */

#include "get_next_line.h"
#include <unistd.h>
#include <stdlib.h>

int	get_next_line_size(char *str, int n, int bytes)
{
	int	i;

	i = 0;
	while(str[n + i] != '\n'&& n + i < bytes)
		i++;
	return (i);
}

char	*copy_line(char	*str, char *next_line, int	n, int bytes)
{
	int	i;

	i = 0;
	while (str[n] != '\n' && n < bytes)
	{
		next_line[i] = str[n];
		i++;
		n++;
	}
	return (next_line);
}


char *get_next_line(int fd)
{
	static int	n = 0;
	static int	bytes;
	static char *str;
	char		*next_line;

	if (!n)
	{
		str = read_fd(fd);
		bytes = get_bytes(fd);
	}
	else
		n++;
	next_line = malloc((get_next_line_size(str, n, bytes) + 1) * sizeof(char));
	if (!next_line)
		return (NULL);
	return copy_line(str, next_line, n, bytes);
}
