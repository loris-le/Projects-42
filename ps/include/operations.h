/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:21:24 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 11:28:42 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "main.h"

//PUSH.C
void	pa(t_data *data);
void	pb(t_data *data);

//ROTATE.C
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);

//REVERSE_ROTATE.C
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

//SWAP.C
sa(t_data *data);
sb(t_data *data);
ss(t_data *data);

#endif
