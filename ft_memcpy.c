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

void	*ft_memcpy(void *dest, const char *src, size_t count)
{
	size_t				i;
	unsigned char		*tmp_dest;
	unsigned char		*tmp_src;

	if (!dest && !src)
		return (NULL);
	tmp_dest = (unsigned char *) dest;
	tmp_src = (unsigned char *) src;
	i = 0;
	while (i < count)
	{
		tmp_dest[i] = tmp_src[i];
		i++;
	}
	return (dest);
}
