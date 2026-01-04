/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malebrun <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 18:00:20 by malebrun          #+#    #+#             */
/*   Updated: 2025/12/11 18:05:06 by malebrun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include <fcntl.h>
# include <unistd.h>
# include <sys/wait.h>
# include <stdlib.h>

void	free2d(char **arr);
char	**ft_split(char const *s, char c);
char	*get_cmd(char *cmd, char **env);
void	*ft_calloc(size_t nmemb, size_t size);
void	print_error(char *s1, char *s2);
char	*ft_strcat(char *s1, char *s2);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
#endif
