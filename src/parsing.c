/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/06 11:24:59 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/15 12:34:11 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_arg(char *argv[], char **input_res)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	check_duplicate(argv, input_res);
	check_arg_limits(argv, input_res);
	check_arg_sign(argv, input_res);
	check_minus_zero(argv, input_res);
	while (argv[i] != NULL)
	{
		while (argv[i][j] != '\0')
		{
			if (ft_isalpha(argv[i][j]) == 1)
			{
				exit_free(input_res, 0);
				return ;
			}
			j++;
		}
		j = 0;
		i++;
	}
	if (is_already_sorted(argv) == 1)
		exit_free(input_res, 1);
}

int	check_arg_sign(char *argv[], char **input_res)
{
	if ((argv[1][0] == '-') && (argv[1][1] < '0' || argv[1][1] > '9'))
		exit_free(input_res, 0);
	if ((argv[1][0] == '-' && argv[1][1] == '\0')
		|| (argv[1][0] == '+' && argv[1][1] == '\0'))
		exit_free(input_res, 0);
	check_is_num(argv, input_res);
	return (0);
}

void	check_duplicate(char *argv[], char **input_res)
{
	int	i;
	int	j;

	i = 1;
	j = 2;
	while (argv[i] != NULL)
	{
		while (argv[j] != NULL)
		{
			if (ft_strcmp(argv[i], argv[j]) == 0)
				exit_free(input_res, 0);
			j++;
		}
		i++;
		j = i + 1;
	}
}

void	check_arg_limits(char *argv[], char **input_res)
{
	int	i;

	i = 1;
	while (argv[i] != NULL)
	{
		ft_atoi2(argv[i], input_res);
		i++;
	}
}

int	is_already_sorted(char *argv[])
{
	int	i;

	i = 0;
	while (argv[i] != NULL && argv[i + 1] != NULL )
	{
		if (ft_strcmp(argv[i], argv[i + 1]) > 0)
			return (0);
		i++;
	}
	return (1);
}
