/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andcardo <andcardo@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 02:57:06 by andcardo          #+#    #+#             */
/*   Updated: 2025/12/05 02:58:23 by andcardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H
# define BUF_SIZE 4096

# include <signal.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_s_data
{
	int		bit_index;
	int		buffer_index;
	char	c;
	char	buffer[BUF_SIZE];
}	t_s_data;

size_t	ft_strlen(const char *s);
int		ft_atoi(const char *str);
char	*ft_itoa(int n);
void	ft_bzero(void *s, size_t n);

#endif
