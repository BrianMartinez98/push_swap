/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brimarti <brimarti@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 15:38:01 by brimarti          #+#    #+#             */
/*   Updated: 2025/06/12 15:38:04 by brimarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *str, char separator)
{
	int		count;
	bool	inside_word;

	count = 0;
	while (*str)
	{
		inside_word = false;
		while (*str == separator && *str)
			++str;
		while (*str != separator && *str)
		{
			if (!inside_word)
			{
				++count;
				inside_word = true;
			}
			++str;
		}
	}
	return (count);
}

static char	*get_next_word(char *str, char separator, int *cursor)
{
	char	*next_str;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (str[*cursor] == separator)
		++(*cursor);
	while ((str[*cursor + len] != separator) && str[*cursor + len])
		++len;
	next_str = malloc((size_t)len * sizeof(char) + 1);
	if (NULL == next_str)
		return (NULL);
	while ((str[*cursor] != separator) && str[*cursor])
		next_str[i++] = str[(*cursor)++];
	next_str[i] = '\0';
	return (next_str);
}

char	**ft_split(char *str, char separator)
{
	int		words_number;
	char	**vector_strings;
	int		i;
	int		cursor;

	i = 0;
	cursor = 0;
	words_number = count_words(str, separator);
	if (!words_number)
		return (NULL);
	vector_strings = malloc(sizeof(char *) * (size_t)(words_number + 1));
	if (NULL == vector_strings)
		return (NULL);
	while (i < words_number)
	{
		vector_strings[i] = get_next_word(str, separator, &cursor);
		if (NULL == vector_strings[i])
		{
			free_matrix(vector_strings);
			return (NULL);
		}
		i++;
	}
	vector_strings[i] = NULL;
	return (vector_strings);
}
