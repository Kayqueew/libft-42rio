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
//(len > ft_strlen(s + start)) evita mais byte que o necessario
static char	*subcpy(char const *s, char *str, unsigned int start, size_t len)
{
	unsigned int	i;
	size_t			j;

	j = 0;
	i = 0;
	while (s[i])
	{
		if (i == start)
		{
			while (j < len)
			{
				str[j] = s[i];
				j++;
				i++;
			}
		}
		i++;
	}
	str[j] = '\0';
	return (str);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	str = (char *) malloc(len + 1 * sizeof(char));
	if (!str)
		return (NULL);
	str = subcpy(s, str, start, len);
	return (str);
}
