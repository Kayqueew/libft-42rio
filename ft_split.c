/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kade-lim <kade-lim@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 23:26:47 by Kayque Roger      #+#    #+#             */
/*   Updated: 2025/11/07 23:26:47 by Kayque Roger     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdio.h>

static int	word_len(const char *s, char c)
{
	int	len;
	int	i;

	len = 0;
	i = 0;
	while (s[i] == c)
	{
		i++;
	}
	while (s[i] && s[i] != c)
	{
		len++;
		i++;
	}
	return (len);
}

static int	count_words(const char *s, char c)
{
	int	i;
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && !in_word)
		{
			count++;
			in_word = 1;
		}
		else if (s[i] == c)
			in_word = 0;
		i++;
	}
	return (count);
}

static char	*alloc_word(const char *str, char delim)
{
	int		len;
	char	*word;
	int		i;
	int		j;

	j = 0;
	len = 0;
	i = 0;
	len = word_len(str, delim);
	word = (char *) malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	while (str[j] == delim)
	{
		j++;
	}
	while (i < len)
	{
		word[i] = str[j];
		i++;
		j++;
	}
	word[i] = '\0';
	return (word);
}

static char	**word_all(int count, char c, const char *s, char **str)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (i < count)
	{
		while (s[j] && s[j] == c)
			j++;
		str[i] = alloc_word(&s[j], c);
		if (!str[i])
		{
			while (i-- >= 0)
			{
				free(str[i]);
			}
			free(str);
			return (NULL);
		}
		while (s[j] && s[j] != c)
			j++;
		i++;
	}
	str[i] = NULL;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		count;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	str = (char **) malloc((count + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	return (word_all(count, c, s, str));
}
