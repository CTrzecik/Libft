/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:28:47 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/30 12:47:42 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(char const *s, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] != c && s[i + 1] != '\0')
				i++;
		}
		i++;
	}
	return (count);
}

static void	ft_fill_phrase(char const *s, char **phrase, char c)
{
	int	i;
	int	k;
	int	y;

	i = 0;
	k = 0;
	while (s[i] && k < ft_count_words(s, c))
	{
		if (s[i] != c)
		{
			y = 0;
			while (s[i] && s[i] != c)
			{
				phrase[k][y] = s[i];
				i++;
				y++;
			}
			phrase[k][y] = '\0';
			k++;
		}
		else
			i++;
	}
}

static int	ft_size_word(char const *s, char c, int word)
{
	int	count;
	int	i;
	int	start;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			start = i;
			while (s[i] && s[i] != c)
				i++;
			if (count == word)
				return (i - start);
		}
		else
			i++;
	}
	return (0);
}

static void	free_split(char	**phrase, int words)
{
	int	i;

	i = 0;
	while (i < words)
	{
		free(phrase[i]);
		i++;
	}
	free(phrase);
}

char	**ft_split(char const *s, char c)
{
	int		words;
	char	**phrase;
	int		i;

	if (!s)
		return (NULL);
	i = 0;
	words = ft_count_words(s, c);
	phrase = ft_calloc(words + 1, sizeof(char *));
	if (!phrase)
		return (NULL);
	while (i < words)
	{
		phrase[i] = ft_calloc(ft_size_word(s, c, i + 1) + 1,
				sizeof(char));
		if (!phrase[i])
		{
			free_split(phrase, words);
			return (NULL);
		}
		i++;
	}
	ft_fill_phrase(s, phrase, c);
	return (phrase);
}
