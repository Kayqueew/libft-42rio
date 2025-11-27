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

static int	count_number(int n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		n = -n;
	}
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	fill_digits(char *str, int n, int i)
{
	while (n != 0)
	{
		str[i] = (n % 10) + '0';
		n /= 10;
		i--;
	}
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	int		i;
	int		signal;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	signal = 0;
	len = count_number(n);
	if (n < 0)
	{
		signal = 1;
		n = -n;
	}
	str = (char *) malloc((len + signal + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = len + signal - 1;
	str[len + signal] = '\0';
	if (n == 0)
		str[0] = '0';
	fill_digits(str, n, i);
	if (signal == 1)
		str[0] = '-';
	return (str);
}
