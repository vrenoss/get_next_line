/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:33:17 by rpaganon          #+#    #+#             */
/*   Updated: 2026/11/27 17:47:49 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;
	size_t	i;

	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	ptr = (char *)malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
		ptr[i++] = '\0';
	return (ptr);
}

char	*ft_realloc(char *str, int old_size, int new_size)
{
	char	*str_new;

	str_new = ft_calloc(new_size, sizeof(char));
	if (!str_new)
	{
		free(str);
		return (NULL);
	}
	ft_memcpy(str_new, str, old_size);
	free(str);
	return (str_new);
}

void	*ft_memcpy(void *dest, const void *src, int n)
{
	unsigned char	*s;
	unsigned char	*d;
	int				i;

	i = 0;
	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
