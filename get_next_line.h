/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohilmi <sohilmi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:49:32 by sohilmi           #+#    #+#             */
/*   Updated: 2026/11/18 16:10:03 by sohilmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
char	*join(char *buffer, char *add_buffer);
char	*splitotow(char **garbage);
int		found_newline(char *str);
int		check_process(char *buffer, char **garbage, ssize_t bytes);
void	ft_strcopy(char *dest, char *src);
int		ft_strlen(char *str, char c);

#endif