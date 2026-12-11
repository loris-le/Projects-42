/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:33:10 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 13:34:13 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	split_args(char *str, t_data *data, int *index, int *tab)
{
	int		i;
	char	**res;

	res = ft_split(str, ' ');
	if (!res || !res[0])
	{
		free_split(res);
		return (0);
	}
	i = 0;
	while (res[i])
	{
		if (!parse_one_number(res[i], data, &tab[*index]))
		{
			free_split(res);
			return (0);
		}
		(*index)++;
		i++;
	}
	free_split(res);
	return (1);
}
