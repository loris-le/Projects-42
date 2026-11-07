/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:07:38 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:07:38 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strnstr(const char *str, const char *to_find, size_t n)
{
	size_t	i;
	size_t	y;

	i = 0;
	if (to_find[0] == '\0')
	{
		return ((char *) str);
	}
	while (str[i] != '\0')
	{
		y = 0;
		while (str[i + y] == to_find[y] && (i + y) < n && to_find[y])
		{
			y++;
		}
		if (to_find[y] == '\0')
		{
			return ((char *)(str + i));
		}
		i++;
	}
	return (NULL);
}
