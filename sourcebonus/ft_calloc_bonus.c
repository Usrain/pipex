/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malebrun <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:05:27 by malebrun          #+#    #+#             */
/*   Updated: 2025/12/11 18:45:34 by malebrun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include_bonus/pipex_bonus.h"

static void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = '\0';
		i++;
	}
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*alloc;
	int		i;

	i = 0;
	if (nmemb == 0 || size == 0)
	{
		alloc = malloc(0);
	}
	else if ((size * nmemb) / nmemb != size)
		return (NULL);
	else
	{
		alloc = malloc(nmemb * size);
		if (alloc == NULL)
			return (NULL);
		ft_bzero(alloc, nmemb * size);
	}
	if (alloc == NULL)
		return (NULL);
	return (alloc);
}
