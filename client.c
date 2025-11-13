/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andcardo <andcardo@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:30:37 by andcardo          #+#    #+#             */
/*   Updated: 2025/11/06 11:39:36 by andcardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

void  ft_send_signal(char *client_msg, int pid) {
  int i;
  int bit_index;

  i = 0;
  while(client_msg[i])
  {
    bit_index = 0;
    while(bit_index <= 7)
    {
      if (client_msg[i] & (1 << bit_index))
        kill(pid, SIGUSR1);
      else
        kill(pid, SIGUSR2);
      usleep(100);
      bit_index++;
    }
    i++;
  }

}

int main(int argc, char *argv[]) {
  char *client_msg;
  int pid;

  //é preciso proteger contra:
  //- o número de argumentos não ser 3 ✅
  //- o input do server ter caracteres não numéricos
  //- o server_id ser negativo


  if (argc != 3)
  {
    printf("Wrong number of arguments\n");
    return (0);
  }
  client_msg = argv[2];
  pid = atoi(argv[1]);
  ft_send_signal(client_msg, pid);
  return 0;
}
