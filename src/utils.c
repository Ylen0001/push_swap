/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/07 13:10:59 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/15 14:23:19 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_abs(int nbr)
{
	if (nbr < 0)
		return (-nbr);
	return (nbr);
}

void	max_at_top(t_stacks *s)
{
	int	max_idx_b;
	int	moves;

	max_idx_b = find_max_index(s, 0);
	moves = moves_to_up(s->b_size, max_idx_b);
	while (moves != 0)
	{
		if (moves < 0)
		{
			rrb(s, 0);
			moves++;
		}
		else if (moves > 0)
		{
			rb(s, 0);
			moves--;
		}
		else
			break ;
	}
	return ;
}

int	ft_atoi2(const char *str, char **input_res)
{
	int				minus;
	long long		result;
	int				i;

	i = 0;
	result = 0;
	minus = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '+')
		i++;
	else if (str[i] == '-')
	{
		i++;
		minus *= (-1);
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
	{
		result *= 10;
		result += str[i] - 48;
		i++;
	}
	if ((result * minus) > INT_MAX || (result * minus) < INT_MIN)
		ft_atoi2_of(result, minus, input_res);
	return (result *= minus);
}

void	ft_atoi2_of(long long result, int minus, char **input_res)
{
	if (result * minus > INT_MAX)
		result = INT_MAX;
	else if (result * minus < INT_MIN)
		result = INT_MIN;
	exit_free(input_res, 0);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
