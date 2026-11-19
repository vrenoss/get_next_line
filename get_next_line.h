/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:31:37 by rpaganon          #+#    #+#             */
/*   Updated: 2026/11/19 18:00:42 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

char	*read_fd(int fd);
char	*get_next_line(int fd);
int		get_bytes(int fd);

#endif
