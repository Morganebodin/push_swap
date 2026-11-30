# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 14:45:56 by mbodin            #+#    #+#              #
#    Updated: 2026/11/30 14:48:22 by mbodin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = 

CC = gcc
CFLAGS = -c -Wall -Wextra -Werror

SRCS =	

DEPS = push_swap.h

OBJ = $(SRCS:.c=.o)

all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(SRCS) $(DEPS)
	ar rcs $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re