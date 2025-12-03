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

CLIENT_NAME=client
SERVER_NAME=server

CLIENT_SRC=client.c 
SERVER_SRC=server.c

CLIENT_OBJ=client.o
SERVER_OBJ=server.o

CC=cc
CFLAGS=-Wall -Wextra -Werror
RM=rm -f

all: $(CLIENT_NAME) $(SERVER_NAME)

$(CLIENT_OBJ): $(CLIENT_SRC)
	@echo "Compiling $<..."
	$(CC) $(CFLAGS) -c $< -o $@

$(SERVER_OBJ): $(SERVER_SRC)
	@echo "Compiling $<..."
	$(CC) $(CFLAGS) -c $< -o $@

$(CLIENT_NAME): client.o
	@echo "Linking $(CLIENT_NAME)..."
	$(CC) $(CLIENT_OBJ) -o $(CLIENT_NAME)

$(SERVER_NAME): server.o
	@echo "Linking $(SERVER_NAME)..."
	$(CC) $(SERVER_OBJ) -o $(SERVER_NAME)

clean:
	@echo "Removing objects..."
	@$(RM) $(CLIENT_OBJ) $(SERVER_OBJ)

fclean: clean
	@echo "Removing executables..."
	@$(RM) $(CLIENT_NAME)
	@$(RM) $(SERVER_NAME)

re: fclen all

.PHONY: all clean fclean re

