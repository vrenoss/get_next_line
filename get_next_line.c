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

static int	is_newline(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

static void	extract_line(char *str, char *save)
{
	size_t	i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	ft_memcpy(save, str + i, ft_strlen(str + i) + 1);
	str[i] = '\0';
}

static int	copy_line(char *save, t_line *line, size_t bytes, int fd)
{
	int			r;

	r = 1;
	while (!is_newline(line->str) && r > 0)
	{
		if (line->size <= bytes + BUFFER_SIZE)
		{
			line->str = ft_realloc(line->str, line->size, line->size * 2);
			if (!line->str)
				return (1);
			line->size *= 2;
		}
		r = read(fd, line->str + bytes, BUFFER_SIZE);
		if (r < 0)
		{
			free(line->str);
			save[0] = '\0';
			return (1);
		}
		bytes += r;
	}
	return (0);
}

char	*get_next_line(int fd)
{
	static char	save[BUFFER_SIZE + 1] = "\0";
	size_t		bytes;
	t_line		line;

	line.str = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	line.size = BUFFER_SIZE + 1;
	if (!line.str)
		return (NULL);
	bytes = ft_strlen(save);
	ft_memcpy(line.str, save, bytes);
	if (copy_line(&save[0], &line, bytes, fd))
		return (NULL);
	if (!line.str[0])
		return (free(line.str), NULL);
	extract_line(line.str, save);
	return (line.str);
}
/*
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;
	int		i;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (1);

	i = 1;
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("Ligne %d : %s", i, line);
		free(line);
		i++;
	}
	close(fd);
	return (0);
}
*/