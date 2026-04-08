# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/10 11:13:27 by ymsa              #+#    #+#              #
#    Updated: 2026/03/10 11:13:27 by ymsa             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = fixed

CC      = c++
FLAGS   = -Wall -Wextra -Werror -std=c++98

SRCS    = Main.cpp Fixed.cpp
OBJS    = $(SRCS:.cpp=.o)
HEADERS = Fixed.hpp

all:    $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:     fclean all

.PHONY: all clean fclean re