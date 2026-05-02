/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcerrete <gcerrete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:48:56 by gcerrete          #+#    #+#             */
/*   Updated: 2026/02/22 16:22:25 by gcerrete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <stdio.h>
# include <stdlib.h>

char	*get_next_line(int fd);
char	*ft_line_add(char *line, char *buffer);
ssize_t	ft_endline_search(char *buffer);
size_t	ft_line_lenght(char	*line);
char	*ft_line_last(char *line);
char	*ft_line_cut(char *line);

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5

# endif
#endif