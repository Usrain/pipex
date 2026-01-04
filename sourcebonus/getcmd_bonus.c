/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   getcmd.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malebrun <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:10:30 by malebrun          #+#    #+#             */
/*   Updated: 2025/12/11 18:46:22 by malebrun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include_bonus/pipex_bonus.h"

static char	*get_path(char **env)
{
	int	i;

	i = 0;
	while (env[i])
	{
		if (ft_strncmp(env[i], "PATH=", 5) == 0)
			return (env[i]);
		i++;
	}
	return (NULL);
}

char	*get_cmd(char *cmd, char **env)
{
	char	*path;
	char	**possible;
	int		i;
	char	*temp;

	path = get_path(env);
	if (!path)
		return (NULL);
	possible = ft_split(path + 5, ':');
	i = 0;
	while (possible[i])
	{
		temp = ft_strcat(possible[i], "/");
		path = ft_strcat(temp, cmd);
		free(temp);
		if (access(path, F_OK | X_OK) == 0)
		{
			free2d(possible);
			return (path);
		}
		free(path);
		i++;
	}
	free2d(possible);
	return (NULL);
}
