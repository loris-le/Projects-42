/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_tab.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:56:19 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 10:11:21 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static void	swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

static void	sort_tmp_tab(int *tmp_tab, int size)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (tmp_tab[i] > tmp_tab[i + 1])
		{
			swap(&tmp_tab[i], &tmp_tab[i + 1]);
			i = 0;
		}
		else
			i++;
	}
}

int	*init_tmp_tab(t_data *data)
{
	int	i;
	int	*tmp_tab;

	i = 0;
	tmp_tab = malloc(sizeof(int) * (data->tab_size));
	if (!tmp_tab)
		return (tmp_tab);
	else
	{
		while (i < data->tab_size)
		{
			tmp_tab[i] = data->numbers[i];
			i++;
		}
	}
	sort_tmp_tab(tmp_tab, data->tab_size);
	return (tmp_tab);
}
