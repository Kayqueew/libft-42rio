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

// se for menor ele começa de tras pra frente;
void	*ft_memmove(void *dest, const void *src, size_t count)
{
	char	*tmp_dest;
	char	*tmp_src;

	if (!dest && !src)
		return (NULL);
	tmp_dest = (char *) dest;
	tmp_src = (char *) src;
	if (dest > src)
	{
		while (count > 0)
		{
			count--;
			tmp_dest[count] = tmp_src[count];
		}
	}
	else
	{
		ft_memcpy(tmp_dest, tmp_src, count);
	}
	return (dest);
}
