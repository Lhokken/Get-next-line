/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcerrete <gcerrete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 14:03:29 by gcerrete          #+#    #+#             */
/*   Updated: 2026/01/20 16:39:27 by gcerrete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int		fd;
	int		i;
	char	*txt;

	i = 1;
	//fd = 0;
	fd = open("doc.txt", O_RDWR);
	if (fd == -1)
		return (2);
	printf("\n----------------\n");
	while (i > 0)
	{
		txt = get_next_line(fd);
		if (txt == NULL)
			break ;
		printf("line: %s", txt);
		i = ft_line_lenght(txt);
		free (txt);
	}
	printf("\n----------------\n");
	close (fd);
	return (0);
}
