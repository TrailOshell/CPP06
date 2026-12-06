# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/06 17:36:22 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/06 17:46:24 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME     = identify
NAME_D   = d_$(NAME)

C++      = c++
C_FLAGS  = -std=c++98 -Wall -Wextra -Werror
D_FLAGS	 = -D DEBUG_MODE=1

INC      = .
INCS     = Base.hpp \
		   A.hpp \
		   B.hpp \
		   C.hpp \
           Style.hpp

SRCS     = main.cpp \
           Base.cpp \
		   Style.cpp

OBJS_PTH = objs/
OBJS     = $(SRCS:%.cpp=$(OBJS_PTH)%.o)
OBJS_D	 = $(SRCS:%.cpp=$(OBJS_PTH)%_d.o)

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

# More		==================================================

r: run

run: all
	./$(NAME)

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