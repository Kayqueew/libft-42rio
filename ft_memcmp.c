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

// precisa do unsigned pq ele vai de 0 a 255
//Se char for um número com sinal, seu intervalo típico é de -128 a 127 
//Se char for um número sem sinal, seu intervalo típico é de 0 a 255 
int	ft_memcmp(const void *str1, const void *str2, size_t n)
{
	size_t				i;
	unsigned char		*temp_str1;
	unsigned char		*temp_str2;

	temp_str1 = (unsigned char *)str1;
	temp_str2 = (unsigned char *)str2;
	i = 0;
	while (i < n)
	{
		if (temp_str1[i] != temp_str2[i])
		{
			return (temp_str1[i] - temp_str2[i]);
		}
		i++;
	}
	return (0);
}
