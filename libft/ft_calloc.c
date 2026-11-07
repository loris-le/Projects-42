/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:03:26 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:03:27 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void	*ft_calloc(size_t size, size_t typ)
{
	unsigned char	*s;
	size_t			i;

	i = 0;
	if (size != 0 && typ > SIZE_MAX / size)
		return (0);
	s = malloc(typ * size);
	if (s == NULL)
		return (NULL);
	while (i < (size * typ))
	{
		s[i] = '\0';
		i++;
	}
	return (s);
}
