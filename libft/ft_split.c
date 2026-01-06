/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylenoel <ylenoel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 17:43:25 by ylenoel           #+#    #+#             */
/*   Updated: 2024/01/31 17:44:25 by ylenoel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_sep(char c, char sep)
{
	if (sep == c)
		return (1);
	if (c == '\0')
		return (1);
	return (0);
}

static int	nbr_word(char const *str, char sep)
{
	int	i;
	int	nb_word;

	nb_word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if ((is_sep(str[i], sep) == 0) && (is_sep(str[i + 1], sep) == 1))
				nb_word++;
		i++;
	}
	return (nb_word);
}

static void	write_word(char const *str, char sep, char *split)
{
	int	i;
	int	e;

	e = 0;
	i = 0;
	while (is_sep(str[i], sep) == 0)
	{
		split[e] = str[i];
		i++;
		e++;
	}
	split[i] = '\0';
}

static void	write_split(char const *str, char sep, char **split)
{
	int	i;
	int	lettre;
	int	word;

	word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (is_sep(str[i], sep) == 1)
			i++;
		else
		{
			lettre = 0;
			while (is_sep(str[i + lettre], sep) == 0)
		lettre++;
			split[word] = (char *)malloc(sizeof(char) * (lettre + 1));
			if (!split[word])
				return ((void)(NULL));
			write_word(str + i, sep, split[word]);
			i += lettre;
			word++;
		}
	}
}

char	**ft_split(char const *str, char sep)
{
	char	**split;
	int		nbword;

	if (!str)
		return (0);
	nbword = nbr_word(str, sep);
	split = (char **)malloc(sizeof(char *) * (nbword + 1));
	if (!split)
		return (NULL);
	split[nbword] = NULL;
	write_split(str, sep, split);
	return (split);
	free(split);
}
