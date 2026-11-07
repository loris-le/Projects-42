/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:05:47 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:06:19 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	int		i;
	char	*st;

	i = 0;
	while (s[i])
	{
		i++;
	}
	st = malloc((sizeof(char)) * (i + 1));
	if (st == NULL)
		return (NULL);
	i = 0;
	while (s[i])
	{
		st[i] = s[i];
		i++;
	}
	st[i] = '\0';
	return (st);
}
