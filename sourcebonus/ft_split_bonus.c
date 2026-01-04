/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malebrun <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 15:00:18 by malebrun          #+#    #+#             */
/*   Updated: 2025/12/11 05:28:14 by malebrun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include_bonus/pipex_bonus.h"

static int	ft_count_words(char const *s, char c)
{
	int	i;
	int	k;
	int	is_word;

	i = 0;
	k = 0;
	is_word = 1;
	if (!s)
		return (-1);
	while (s[i])
	{
		if (s[i] != c && is_word)
		{
			++k;
			is_word = 0;
		}
		else if (s[i] == c)
			is_word = 1;
		++i;
	}
	return (k);
}

static int	ft_strlen_to_c(const char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] != c && s[i])
		++i;
	return (i);
}

static char	*ft_strdup_to_n(const char *s, int n)
{
	size_t	i;
	char	*ptr;

	i = 0;
	ptr = malloc(sizeof(char) * (n + 1));
	if (!ptr || !s)
		return (NULL);
	ptr[0] = '\0';
	while (s[i] && i < (size_t)n)
	{
		ptr[i] = s[i];
		++i;
	}
	ptr[i] = '\0';
	return (ptr);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**strs;
	int		k;

	i = 0;
	k = 0;
	if (!s)
		return (NULL);
	strs = ft_calloc((ft_count_words(s, c) + 1) * sizeof(char *), 1);
	if (!strs)
		return (NULL);
	while (k < ft_count_words(s, c))
	{
		while (s[i] == c)
			++i;
		strs[k] = ft_strdup_to_n(&s[i], ft_strlen_to_c(&s[i], c));
		if (!strs[k])
		{
			free2d(strs);
			return (NULL);
		}
		++k;
		i += ft_strlen_to_c(&s[i], c);
	}
	return (strs);
}
