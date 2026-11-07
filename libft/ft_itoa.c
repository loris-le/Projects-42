/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:33:45 by username          #+#    #+#             */
/*   Updated: 2026/10/27 14:40:24 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

char	*ft_itoa(int n)
{
	int		i;
	long	nb;
	char	nbr[12];

	nb = n;
	i = 11;
	nbr[i] = '\0';
	if (nb == 0)
	{
		nbr[--i] = '0';
	}
	if (nb < 0)
	{
		nb = nb * -1;
	}
	while (nb > 0)
	{
		nbr[--i] = ((nb % 10) + '0');
		nb = nb / 10;
	}
	if (n < 0)
	{
		nbr[--i] = '-';
	}
	return (ft_strdup(nbr + i));
}
