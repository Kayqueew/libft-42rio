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

// retorna a primeira ocorrencia
char	*ft_strchr(const char *str, int c)
{
	int		i;
	char	cc;

	cc = (char) c;
	i = 0;
	while (str[i])
	{
		if (str[i] == cc)
		{
			return ((char *) &str[i]);
		}
		i++;
	}
	if (str[i] == cc)
	{
		return ((char *) &str[i]);
	}
	return (NULL);
}
