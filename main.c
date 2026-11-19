#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line.h"

static void	read_all(int fd, const char *name)
{
	char	*line;
	int		n;
	int		len;

	n = 1;
	printf("=== %s ===\n", name);
	line = get_next_line(fd);
	while (line != NULL)
	{
		len = 0;
		while (line[len])
			len++;
		printf("[%d] \"%s\"", n, line);
		if (len == 0 || line[len - 1] != '\n')
			printf(" <- pas de \\n final");
		printf("\n");
		free(line);
		n++;
		line = get_next_line(fd);
	}
	printf("(fin : NULL recu apres %d ligne(s))\n\n", n - 1);
}

int	main(int argc, char **argv)
{
	int			fd;
	int			i;
	const char	*def[2] = {"main", "test.txt"};

	if (argc < 2)
	{
		argc = 2;
		argv = (char **)def;
	}
	i = 1;
	while (i < argc)
	{
		fd = open(argv[i], O_RDONLY);
		if (fd < 0)
		{
			perror(argv[i]);
			i++;
			continue ;
		}
		read_all(fd, argv[i]);
		close(fd);
		i++;
	}
	printf("=== fd invalide (-1) ===\n");
	if (get_next_line(-1) == NULL)
		printf("OK : NULL\n");
	else
		printf("KO : devrait etre NULL\n");
	return (0);
}
