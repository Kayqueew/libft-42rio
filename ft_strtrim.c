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

static int	start_len(char const *s1, char const *set)
{
	int	i;
	int	j;
	int	found;

	i = 0;
	j = 0;
	found = 0;
	while (s1[i])
	{
		j = 0;
		found = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				found = 1;
			j++;
		}
		if (!found)
			return (i);
		i++;
	}
	return (i);
}

static int	end_len(char const *s1, char const *set, int count)
{
	int	i;
	int	j;
	int	found;

	j = 0;
	found = 0;
	i = ft_strlen(s1) - 1;
	while (i >= 0)
	{
		j = 0;
		found = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
			{
				found = 1;
				count++;
			}
			j++;
		}
		if (!found)
			return (count);
		i--;
	}
	return (count);
}

static int	count_len(char const *s1, char const *set)
{
	int	start;
	int	end;
	int	str;
	int	count;

	count = 0;
	start = start_len(s1, set);
	end = end_len(s1, set, count);
	str = ft_strlen(s1);
	return (str - (end + start));
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		str_len;
	char	*str;
	int		start;
	int		i;

	i = 0;
	start = start_len(s1, set);
	str_len = count_len(s1, set);
	if (str_len <= 0)
	{
		str = ft_strdup("");
		return (str);
	}
	str = (char *) malloc((str_len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (i < str_len)
	{
		str[i] = s1[start];
		i++;
		start++;
	}
	str[i] = '\0';
	return (str);
}
