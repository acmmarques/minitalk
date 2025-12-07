/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andcardo <andcardo@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:30:37 by andcardo          #+#    #+#             */
/*   Updated: 2025/12/03 18:08:42 by andcardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

int	g_server_sig = 0;

static void	ft_send_char(pid_t pid, char c)
{
	int	bit_index;

	bit_index = 7;
	while (bit_index >= 0)
	{
		g_server_sig = 0;
		if ((c >> bit_index) & 1)
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		bit_index--;
		while (!g_server_sig)
			usleep(10);
	}
}

static void	signal_handler(int sig)
{
	if (sig == SIGUSR1)
		g_server_sig = 1;
}

static void	setup_action(void)
{
	struct sigaction	sa;

	sa.sa_handler = signal_handler;
	sa.sa_flags = 0;
	sigemptyset(&sa.sa_mask);
	sigaction(SIGUSR1, &sa, NULL);
}

static void	ft_send_signal(pid_t pid, char *client_msg)
{
	int	i;

	i = 0;
	while (client_msg[i])
	{
		ft_send_char(pid, client_msg[i]);
		i++;
	}
	ft_send_char(pid, '\0');
}

int	main(int argc, char *argv[])
{
	char		*client_msg;
	pid_t		server_pid;

	if (argc != 3)
	{
		write(2, "Wrong number of arguments\n", 26);
		return (1);
	}
	server_pid = ft_atoi(argv[1]);
	if (server_pid <= 0 || kill(server_pid, 0) == -1)
	{
		write(2, "Invalid PID\n", 12);
		return (1);
	}
	setup_action();
	client_msg = argv[2];
	ft_send_signal(server_pid, client_msg);
	return (0);
}
