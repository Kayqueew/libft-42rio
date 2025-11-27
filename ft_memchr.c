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
//#include <string.h>

void	*ft_memchr(const void *str, int c, size_t size)
{
	size_t			i;
	unsigned char	*s;
	unsigned char	cc;

	cc = (unsigned char) c;
	s = (unsigned char *) str;
	i = 0;
	while (i < size)
	{
		if (s[i] == cc)
		{
			return ((void *) &s[i]);
		}
		i++;
	}
	return (NULL);
}
