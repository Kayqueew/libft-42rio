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
// retorna a ultima ocorrencia
char	*ft_strrchr(const char *str, int c)
{
	int		i;
	int		count;
	char	cc;

	cc = (char) c;
	count = 0;
	i = 0;
	while (str[count])
	{
		count++;
	}
	while (str[i])
	{
		if (str[count] == cc)
		{
			return ((char *) &str[count]);
		}
		count--;
		i++;
	}
	if (str[count] == cc)
	{
		return ((char *) &str[count]);
	}
	return (NULL);
}
