/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilheda <guilheda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:57:22 by guilheda          #+#    #+#             */
/*   Updated: 2025/11/19 13:35:05 by guilheda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\n' && str[i])
		i++;
	if (str[i] == '\n')
		i++;
	return (i);
}

int	ft_checkifnl(char *buffer)
{
	int	found;
	int	i;
	int	j;

	found = 0;
	i = 0;
	j = 0;
	while (buffer[i])
	{
		if (found)
			buffer[j++] = buffer[i];
		if (buffer[i] == '\n')
			found = 1;
		buffer[i] = 0;
		i++;
	}
	return (found);
}

char	*ft_get_line(char *buffer, char *line)
{
	char	*new_line;
	int		buffer_size;
	int		j;
	int		i;

	buffer_size = ft_strlen(buffer);
	new_line = malloc(ft_strlen(line) + buffer_size + 1);
	if (!new_line)
		return (NULL);
	i = 0;
	if (line)
	{
		while (line[i])
		{
			new_line[i] = line[i];
			i++;
		}
	}
	j = 0;
	while (j < buffer_size)
		new_line[i++] = buffer[j++];
	new_line[i] = '\0';
	if (line)
		free(line);
	return (new_line);
}
