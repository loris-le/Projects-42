/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:04:11 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:04:19 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*str;
	unsigned char		k;

	k = c;
	i = 0;
	str = s;
	while (i < n)
	{
		if (str[i] == k)
			return ((char *) s + i);
		i++;
	}
	return (NULL);
}
