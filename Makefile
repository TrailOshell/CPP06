# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/07 03:20:17 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/07 19:59:06 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

all: 0 1 2 3

0: 00
00:
	make r -C ex00/

1: 01
01: 
	make r -C ex01/

2: 02
02:
	make r -C ex02/

clean:
	@echo "$(RED) clean all"
	make clean -C ex00/
	make clean -C ex01/
	make clean -C ex02/

fclean:
	make fclean -C ex00/
	make fclean -C ex01/
	make fclean -C ex02/

re: fclean all

val: valgrind
valgrind:
	make val -C ex00/
	make val -C ex01/
	make val -C ex02/

d: debug
debug:
	make d -C ex00/
	make d -C ex01/
	make d -C ex02/

.PHONY: all clean fclean re
.PHONY: val valgrind 0 00 1 01 2 02 3 03
