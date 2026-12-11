/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:32:35 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:39:07 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static int	count_bits(int max)
{
	int	i;

	i = 0;
	while (max > 0)
	{
		max /= 2;
		i++;
	}
	return (i);
}

static int	get_bit(int number, int index)
{
	return ((number >> index) & 1);
}

static int	find_rank(int number, int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (tab[i] == number)
			return (i);
		i++;
	}
	return (-1);
}

static void	sort_bit(t_data *data, int *tab, int bit)
{
	int	i;
	int	rank;

	i = 0;
	while (i < data->tab_size)
	{
		rank = find_rank(*(int *) data->stack_a->content, tab, data->tab_size);
		if (get_bit(rank, bit) == 0)
			pb(data);
		else
			ra(data);
		i++;
	}
	while (data->stack_b)
		pa(data);
}

void	complex(t_data *data)
{
	int	*tab;
	int	bits;
	int	index;

	if (!data || data->tab_size <= 1)
		return ;
	tab = malloc(sizeof(int) * (data->tab_size));
	if (!tab)
		return ;
	copy_numbers(data, tab);
	sort_numbers(data, tab);
	bits = count_bits(data->tab_size - 1);
	index = 0;
	while (index < bits)
	{
		sort_bit(data, tab, index);
		index++;
	}
	free(tab);
}
