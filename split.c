/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 11:11:04 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 14:19:28 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			count++;
			while (*s != c && *s)
				s++;
		}
	}
	return (count);
}

static char	*get_next_word(char *s, char c)
{
	static	cursor = 0;
	char	*next_word;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[cursor] == c)
		cursor++;
	while ((s[cursor + len] != c) && s[cursor + len])
		len++;
	next_word = malloc(len + 1);
	if (!next_word)
		return (0);
	while ((s[cursor] != c) && s[cursor])
		next_word[i++] = s[cursor++];
	next_word[i] = '/0';
	return (next_word);
}

char	**split(char *str, char c)
{
	char	**result;
	int		i;
	int		word_count;

    i = 0;
	word_count = count_words(str, c);
	if (!word_count)
		exit(1);
	result = malloc(sizeof(char *) * (word_count + 2));
	if (!result)
		return (0);
	while (word_count > 0)
	{
		if (i == 0)
		{
			result[i] = malloc(sizeof(char));
			if (!result[i])
				return (0);
			result[i++] = '\0';
		}
		result[i++] = get_next_word(str, c);
		word_count--;
	}
	result[i] = 0;
	return (result);
}
