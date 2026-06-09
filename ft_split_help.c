/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_help.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbiber <fbiber@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 21:03:37 by fbiber            #+#    #+#             */
/*   Updated: 2026/04/04 21:13:28 by fbiber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	cntwrds(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		if (s[i] != '\0')
		{
			count++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	**free_matrix(char **result, int k)
{
	while (k >= 0)
	{
		free(result[k]);
		k--;
	}
	free(result);
	return (NULL);
}

static char	**fill_result(char **result, char const *s, char c)
{
	int	i;
	int	k;
	int	start;

	i = 0;
	k = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		if (s[i] != '\0')
		{
			start = i;
			while (s[i] != '\0' && s[i] != c)
			{
				i++;
			}
			result[k] = ft_substr(s, start, i - start);
			if (result[k] == NULL)
				return (free_matrix(result, k));
			k++;
		}
	}
	result[k] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**res;

	if (s == NULL)
		return (NULL);
	res = malloc(sizeof(char *) * (cntwrds(s, c) + 1));
	if (res == NULL)
		return (NULL);
	return (fill_result(res, s, c));
}
