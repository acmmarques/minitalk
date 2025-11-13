/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andcardo <andcardo@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:56:43 by andcardo          #+#    #+#             */
/*   Updated: 2025/11/06 11:24:43 by andcardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void  signal_handler(int signal)
{
  static char   current_char = 0;
  static int    bit_index = 0;

  if (signal == SIGUSR1)
    current_char |= (1 << bit_index);

  bit_index++;

  if (bit_index == 8)
  {
    write(1, &current_char, 1);
    bit_index = 0;
    current_char = 0;
  }
}

void  print_server_id() {
	printf("Server PID: %i\n", getpid());
}

int main() {
	struct sigaction ssa;

	print_server_id();
	ssa.sa_handler = signal_handler;
  sigemptyset(&ssa.sa_mask);
	sigaction(SIGUSR1, &ssa, NULL);
	sigaction(SIGUSR2, &ssa, NULL);

	while (1)
		pause();

	return (0);
}
