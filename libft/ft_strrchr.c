/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:07:44 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:07:44 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	int		bol;
	char	k;

	k = c;
	i = 0;
	bol = 0;
	while (s[i] != '\0')
	{
		if (s[i] == k)
			bol++;
		i++;
	}
	if (k == '\0')
		return ((char *) s + i);
	else if (bol == 0)
		return (NULL);
	while (s[i] != k)
	{
		i--;
	}
	return ((char *) s + i);
}
