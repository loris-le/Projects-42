/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:08:05 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:22:17 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

static int	check_word(char s1, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (s1 == set[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static int	before(char const *s1, char const *set)
{
	int	start;

	start = 0;
	while (s1[start] != '\0' && check_word(s1[start], set) != 0)
		start++;
	return (start);
}

static int	after(int start, char const *s1, char const *set)
{
	int	end;

	end = ft_strlen(s1);
	while (end > start && check_word(s1[end - 1], set) != 0)
		end--;
	return (end);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*str;

	i = 0;
	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	start = before(s1, set);
	end = after(start, s1, set);
	str = malloc((sizeof(char)) * ((end - start) + 1));
	if (str == NULL)
		return (NULL);
	while ((start + i) < end)
	{
		str[i] = s1[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
