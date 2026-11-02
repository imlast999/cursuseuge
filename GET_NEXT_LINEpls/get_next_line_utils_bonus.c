/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 18:53:05 by efresnil          #+#    #+#             */
/*   Updated: 2026/07/28 17:27:31 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	i = 0;
	if (dstsize == 0)
		return (src_len);
	while (i < dstsize - 1 && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}

size_t	find_new_line(char *stash)
{
	size_t	i;

	i = 0;
	if (stash == NULL)
		return ((size_t) - 1);
	while (stash[i] != '\0')
	{
		if (stash[i] == '\n')
			return (i);
		i++;
	}
	return ((size_t)-1);
}

char	*extract_stash_line(char *stash)
{
	size_t	i;
	size_t	pos;
	size_t	len;
	char	*extracted_line;

	i = 0;
	if (!stash)
		return (NULL);
	pos = find_new_line(stash);
	if (pos != (size_t)-1)
		len = pos + 1;
	else
		len = ft_strlen(stash);
	extracted_line = malloc(len + 1);
	if (!extracted_line)
		return (NULL);
	while (i < len)
	{
		extracted_line[i] = stash[i];
		i++;
	}
	extracted_line[i] = '\0';
	return (extracted_line);
}

char	*update_stash(char *stash)
{
	size_t	pos;
	size_t	len;
	size_t	i;
	size_t	j;
	char	*new_stash;

	if (!stash)
		return (NULL);
	pos = find_new_line(stash);
	if (pos == (size_t)-1)
		return (free(stash), NULL);
	len = ft_strlen(stash) - (pos + 1);
	new_stash = malloc(len + 1);
	if (!new_stash)
		return (NULL);
	i = pos + 1;
	j = 0;
	while (stash[i] != '\0')
		new_stash[j++] = stash[i++];
	new_stash[j] = '\0';
	free(stash);
	return (new_stash);
}
