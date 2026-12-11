/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:51:46 by amoine            #+#    #+#             */
/*   Updated: 2026/12/01 13:42:41 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	identify_flag(char *argument, t_data *data)
{
	if (ft_strcmp(argument, "--bench") == 0)
	{
		data->bench_enabled = 1;
		return (1);
	}
	if (data->strategy_forced == 1)
		return (0);
	if (ft_strcmp(argument, "--simple") == 0)
		data->strategy = SIMPLE;
	else if (ft_strcmp(argument, "--medium") == 0)
		data->strategy = MEDIUM;
	else if (ft_strcmp(argument, "--complex") == 0)
		data->strategy = COMPLEX;
	else if (ft_strcmp(argument, "--adaptive") == 0)
		data->strategy = ADAPTIVE;
	else
		return (0);
	data->strategy_forced = 1;
	return (1);
}

int	flags(int nb_args, char **args, t_data *data)
{
	int	i;

	i = 1;
	while (i < nb_args && args[i][0] == '-' && args[i][1] == '-')
	{
		if (!identify_flag(args[i], data))
			return (0);
		i++;
	}
	return (i);
}
