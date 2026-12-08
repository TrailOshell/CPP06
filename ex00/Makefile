# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            # #    Created: 2026/12/06 14:47:53 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/08 15:33:03 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME     = convert
NAME_D   = d_$(NAME)
NAME_D2  = d2_$(NAME)

C++      = c++
C_FLAGS  = -std=c++98 -Wall -Wextra -Werror
D_FLAGS	 = -D DEBUG_MODE=1
D2_FLAGS = -D DEBUG_MODE=2

INC      = .
INCS     = ScalarConverter.hpp

SRCS     = main.cpp \
		   ScalarConverter.cpp \
		   whichType.cpp

OBJS_PTH = objs/
OBJS     = $(SRCS:%.cpp=$(OBJS_PTH)%.o)
OBJS_D	 = $(SRCS:%.cpp=$(OBJS_PTH)%_d.o)
OBJS_D2	 = $(SRCS:%.cpp=$(OBJS_PTH)%_d2.o)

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
	rm -f $(NAME_D)
	rm -f $(NAME_D2)

re: fclean all

.PHONY: all clean fclean re

# More		==================================================

r: run

run: all
	./$(NAME) nan 
	./$(NAME) nanf
	./$(NAME) +inf 
	./$(NAME) +inff
	./$(NAME) -inf 
	./$(NAME) -inff
	./$(NAME) xX_INVALID_INPUT_Xx
	./$(NAME) 42
	./$(NAME) a
	./$(NAME) 0.42f
	./$(NAME) 0.42
	./$(NAME) 4242424242424242424242.42f

VFLAGS		=	--leak-check=full --show-leak-kinds=all

val: valgrind
valgrind: $(NAME)
	valgrind $(VFLAGS) ./$(NAME)

.PHONY: r run val valgrind

# Debug		==================================================

d: debug

debug : $(NAME_D)
	./$(NAME_D)

$(NAME_D): $(OBJS_D)
	$(C++) $(C++FLAGS) $(OBJS_D) $(D_FLAGS) -I$(INC) -o $(NAME_D)

$(OBJS_PTH)%_d.o: %.cpp Makefile $(INCS) | $(OBJS_PTH)
	$(C++) $(C++FLAGS) -c $< -o $@ $(D_FLAGS)

.PHONY: d debug

# Debug 2 ==================================================

d2: debug2

debug2 : $(NAME_D2)
	./$(NAME_D2)

$(NAME_D2): $(OBJS_D2)
	$(C++) $(C++FLAGS) $(OBJS_D2) $(D2_FLAGS) -I$(INC) -o $(NAME_D2)

$(OBJS_PTH)%_d2.o: %.cpp Makefile $(INCS) | $(OBJS_PTH)
	$(C++) $(C++FLAGS) -c $< -o $@ $(D2_FLAGS)

.PHONY: d2 debug2