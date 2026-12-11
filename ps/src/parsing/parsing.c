/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:51 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 13:37:38 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	parse_arg(char *arg, t_data *data, int *numbers_tab, int *index)
{
	int	result;

	result = test_args(arg);
	if (result == 0)
	{
		if (!parse_one_number(arg, data, &numbers_tab[*index]))
			return (0);
		(*index)++;
		return (1);
	}
	if (result == 1)
		return (split_args(arg, data, index, numbers_tab) > 0);
	return (0);
}

int	parsing(int nb_args, char **args, t_data *data)
{
	int	values;
	int	*numbers_tab;
	int	i;
	int	index;

	i = flags(nb_args, args, data);
	values = count_values(nb_args, args);
	if (values <= 0 || i <= 0)
		return (clean_parse(data, NULL));
	numbers_tab = malloc(sizeof(int) * (values));
	if (!numbers_tab)
		return (clean_parse(data, NULL));
	index = 0;
	while (i < nb_args)
	{
		if (!parse_arg(args[i], data, numbers_tab, &index))
			return (clean_parse(data, numbers_tab));
	}
	data->numbers = numbers_tab;
	data->tab_size = index;
	return (1);
}
