# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: andcardo <andcardo@student.42lisboa.com>   +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/03 17:20:31 by andcardo          #+#    #+#              #
#    Updated: 2025/12/03 17:26:46 by andcardo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CLIENT_NAME = client
SERVER_NAME = server

CLIENT_SRC = client.c
SERVER_SRC = server.c
UTILS_SRCS = ft_bzero.c ft_itoa.c ft_atoi.c ft_strlen.c

CLIENT_OBJ = $(CLIENT_SRC:.c=.o)
SERVER_OBJ = $(SERVER_SRC:.c=.o)
UTILS_OBJS = $(UTILS_SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

all: $(CLIENT_NAME) $(SERVER_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(CLIENT_NAME): $(CLIENT_OBJ) $(UTILS_OBJS)
	$(CC) $(CFLAGS) $(CLIENT_OBJ) $(UTILS_OBJS) -o $(CLIENT_NAME)

$(SERVER_NAME): $(SERVER_OBJ) $(UTILS_OBJS)
	$(CC) $(CFLAGS) $(SERVER_OBJ) $(UTILS_OBJS) -o $(SERVER_NAME)

clean:
	$(RM) $(CLIENT_OBJ) $(SERVER_OBJ) $(UTILS_OBJS)

fclean: clean
	$(RM) $(CLIENT_NAME) $(SERVER_NAME)

re: fclean all

.PHONY: all clean fclean re
