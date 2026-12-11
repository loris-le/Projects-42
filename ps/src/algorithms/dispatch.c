/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:42:29 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:32:04 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

int	dispatch(t_data *data)
{
	if (data->tab_size <= 6)
	{
	}
	else if (data->strategy == ADAPTIVE)
	{
		if (data->disorder < 0.2)
			simple(data);
		else if (data->disorder < 0.5)
			medium(data);
		else
			complex(data);
	}
	else
	{
		if (data->strategy == SIMPLE)
			simple(data);
		else if (data->strategy == MEDIUM)
			medium(data);
		else
			complex(data);
	}
	return (1);
}
