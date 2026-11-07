/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:05:42 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:05:42 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

char	*ft_strchr(const char *s, int c)
{
	int				i;
	unsigned char	k;

	k = c;
	i = 0;
	if (k == '\0')
	{
		while (s[i] != '\0')
		{
			i++;
		}
		return ((char *) s + i);
	}
	while (s[i] != '\0')
	{
		if ((unsigned char) s[i] == k)
			return ((char *) s + i);
		i++;
	}
	return (NULL);
}
