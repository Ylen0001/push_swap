/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/09 16:57:09 by ylenoel           #+#    #+#             */
/*   Updated: 2024/02/15 12:35:23 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	two_args(t_stacks *s)
{
	if (s->a_size == 2)
	{
		if (s->stack_a[0] > s->stack_a[1])
			ra(s, 0);
		return (1);
	}
	else if (s->a_size == 1)
		exit (EXIT_SUCCESS);
	return (0);
}

void	initialize_mm(t_stacks *s)
{
	int	i;

	i = 0;
	s->b_min = INT_MAX;
	s->b_max = INT_MIN;
	while (i != s->a_size)
	{
		if (s->stack_a[i] > s->b_max)
			s->b_max = s->stack_a[i];
		if (s->stack_a[i] < s->b_min)
			s->b_min = s->stack_a[i];
		i++;
	}
	return ;
}

void	check_is_num(char *argv[], char **input_res)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (argv[i] != NULL)
	{
		while (argv[i][j] != '\0')
		{
			if ((argv[i][j] < 48 || argv[i][j] > 57)
				&& (argv[i][j] != '+' && argv[i][j] != '-'))
			{
				exit_free(input_res, 0);
				return ;
			}
			j++;
		}
		j = 0;
		i++;
	}
}

void	check_minus_zero(char *argv[], char **input_res)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (argv[i] != NULL)
	{
		while (argv[i][j] != '\0')
		{
			if ((argv[i][j] == '-' || argv[i][j] == '+')
				&& (argv[i][j + 1] == '0'))
			{
				exit_free(input_res, 0);
				return ;
			}
			j++;
		}
		j = 0;
		i++;
	}
}

void	exit_free(char **input_res, int success)
{
	if (success)
	{
		free(input_res);
		exit(EXIT_SUCCESS);
	}
	else
	{
		write(2, "Error\n", 7);
		free (input_res);
		exit(EXIT_FAILURE);
	}
}
