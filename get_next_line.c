/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohilmi <sohilmi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:47:52 by sohilmi           #+#    #+#             */
/*   Updated: 2026/11/18 15:19:55 by sohilmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*splitotow(char **garbage)
{
	int		len;
	char	*res;
	char	*save;

	len = ft_strlen(*garbage, '\n');
	if ((*garbage)[len] == '\0')
		return (res = *garbage, *garbage = NULL, res);
	res = malloc((len + 2) * sizeof(char));
	if (!res)
		return (NULL);
	save = malloc((ft_strlen(*garbage + len + 1, '\0') + 1));
	if (!save)
	{
		free(res);
		return (NULL);
	}
	ft_strcopy(save, *garbage + len + 1);
	(*garbage)[len + 1] = '\0';
	ft_strcopy(res, *garbage);
	free(*garbage);
	*garbage = save;
	return (res);
}

int	check_process(char *buffer, char **garbage, ssize_t bytes)
{
	if (bytes < 0)
	{
		free(buffer);
		free(*garbage);
		*garbage = NULL;
		return (1);
	}
	if (bytes == 0)
	{
		free(buffer);
		return (2);
	}
	buffer[bytes] = '\0';
	*garbage = join(*garbage, buffer);
	if (!*garbage)
		return (1);
	return (0);
}

char	*get_next_line(int fd)
{
	static char	*garbage;
	char		*buffer;
	ssize_t		bytes;
	int			is_valid;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (!found_newline(garbage))
	{
		buffer = malloc((size_t)BUFFER_SIZE + 1);
		if (!buffer)
			return (NULL);
		bytes = read(fd, buffer, BUFFER_SIZE);
		is_valid = check_process(buffer, &garbage, bytes);
		if (is_valid == 1)
			return (NULL);
		else if (is_valid == 2)
			break ;
	}
	if ((garbage && garbage[0] == '\0') || !garbage)
		return (free (garbage), garbage = NULL, NULL);
	return (splitotow(&garbage));
}
