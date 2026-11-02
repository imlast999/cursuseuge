/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 18:09:24 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/18 18:04:31 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		if (s[i] != '\0' && s[i] != c)
		{
			count++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
	}
	return (count);
}

static size_t	word_len(char const *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] != '\0' && s[len] != c)
		len++;
	return (len);
}

static void	free_all(char **arr, size_t i)
{
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free(arr);
}

static size_t	fill_word(char **arr, size_t i, char const *s, char c)
{
	size_t	len;
	size_t	j;

	len = word_len(s, c);
	arr[i] = malloc(len + 1);
	if (!arr[i])
		return (0);
	j = 0;
	while (j < len)
	{
		arr[i][j] = s[j];
		j++;
	}
	arr[i][j] = '\0';
	return (len);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	size_t	i;
	size_t	adv;
	char	**arr;

	if (s == NULL)
		return (NULL);
	words = count_words(s, c);
	arr = malloc((words + 1) * sizeof(char *));
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < words)
	{
		while (*s != '\0' && *s == c)
			s++;
		adv = fill_word(arr, i, s, c);
		if (adv == 0)
			return (free_all(arr, i), NULL);
		s = s + adv;
		i++;
	}
	arr[i] = NULL;
	return (arr);
}
