# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/06 14:47:53 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/06 14:54:36 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME     = convert

C++      = c++
C_FLAGS  = -std=c++98 -Wall -Wextra -Werror

INC      = .
INCS     = ScalarConverter.hpp

SRCS     = main.cpp \
           ScalarConverter.cpp

OBJS_PTH = objs/
OBJS     = $(SRCS:%.cpp=$(OBJS_PTH)%.o)

all: $(NAME)

$(NAME):$(OBJS)
	$(C++) $(C_FLAGS) $(OBJS) -I$(INC) -o $(NAME)

$(OBJS_PTH)%.o: %.cpp Makefile $(INCS) | $(OBJS_PTH)
	$(C++) $(C++FLAGS) -c $< -o $@
$(OBJS_PTH):
	mkdir -p $(OBJS_PTH)

clean:
	rm -f $(OBJS)
	rm -rf $(OBJS_PTH)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

# More

r: run

run: all
	./$(NAME)

VFLAGS		=	--leak-check=full --show-leak-kinds=all

val: valgrind
valgrind: $(NAME)
	valgrind $(VFLAGS) ./$(NAME)

.PHONY: r run val valgrind
