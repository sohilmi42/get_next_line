/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohilmi <sohilmi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 22:24:57 by sohilmi           #+#    #+#             */
/*   Updated: 2026/11/16 22:25:58 by sohilmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	found_newline(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*join(char *buffer, char *add_buffer)
{
	int		len;
	char	*str;

	if (!buffer && add_buffer)
		return (add_buffer);
	else if (buffer && !add_buffer)
		return (buffer);
	len = (ft_strlen(buffer, '\0') + ft_strlen(add_buffer, '\0'));
	str = malloc((len + 1) * sizeof(char));
	if (!str)
	{
		free(buffer);
		free(add_buffer);
		return (NULL);
	}
	ft_strcopy(str, buffer);
	ft_strcopy((str + ft_strlen(buffer, '\0')), add_buffer);
	free(buffer);
	free(add_buffer);
	return (str);
}

int	ft_strlen(char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != c)
		i++;
	return (i);
}

void	ft_strcopy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}
