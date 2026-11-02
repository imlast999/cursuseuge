/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 18:53:05 by efresnil          #+#    #+#             */
/*   Updated: 2026/07/30 19:48:51 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*join_stash_buffer(char *stash, char *buffer)
{
	size_t	len_stash;
	char	*new_stash;

	if (!stash)
	{
		stash = malloc(1);
		if (!stash)
			return (NULL);
		stash[0] = '\0';
	}
	len_stash = ft_strlen(stash);
	new_stash = malloc(len_stash + ft_strlen(buffer) + 1);
	if (!new_stash)
		return (NULL);
	ft_strlcpy(new_stash, stash, len_stash + 1);
	ft_strlcpy(new_stash + len_stash, buffer, ft_strlen(buffer) + 1);
	free(stash);
	return (new_stash);
}

static char	*read_and_fill_stash(int fd, char *stash)
{
	char	*buffer;
	ssize_t	bytes_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free(buffer);
			free(stash);
			return (NULL);
		}
		buffer[bytes_read] = '\0';
		stash = join_stash_buffer(stash, buffer);
		if (find_new_line(stash) != (size_t) - 1)
			break ;
	}
	free(buffer);
	return (stash);
}

char	*get_next_line(int fd)
{
	char		*line;	
	static char	*stash[4096];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash[fd] = read_and_fill_stash(fd, stash[fd]);
	if (!stash[fd] || stash[fd][0] == '\0')
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	line = extract_stash_line(stash[fd]);
	stash[fd] = update_stash(stash[fd]);
	return (line);
}
/*
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int		fd1;
	int		fd2;
	char	*line;
	int		n;

	n = 1;
	fd1 = open("test1.txt", O_RDONLY);
	fd2 = open("test2.txt", O_RDONLY);
	if (fd1 < 0)
		return (1);
	if ((line = get_next_line(fd1)) != NULL)
	{
		printf("Linea %d: %s", n, line);
		free(line);
		n++;
	}
	while ((line = get_next_line(fd2)) != NULL)
    {
        printf("Linea %d: %s", n, line);
        free(line);
        n++;
    }
	while ((line = get_next_line(fd1)) != NULL)
    {
        printf("Linea %d: %s", n, line);
        free(line);
        n++;
    }
	close(fd2);
	close(fd1);
	return (0);
}*/
