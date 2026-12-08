# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/07 03:20:17 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/08 16:08:36 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

all: 0 1 2

0: 00
00:
	make -C ex00/

1: 01
01: 
	make -C ex01/

2: 02
02:
	make -C ex02/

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

r: run
run: 0r 1r 2r

0r: 00r
00r:
	make r -C ex00/

1r: 01r
01r: 
	make r -C ex01/

2r: 02r
02r:
	make r -C ex02/

val: valgrind
valgrind:
	make val -C ex00/
	make val -C ex01/
	make val -C ex02/

.PHONY: all clean fclean re
.PHONY: val valgrind 0 00 1 01 2 02

d: debug
debug: 0d 1d 2d

0d:
	make d -C ex00/
1d:
	make d -C ex01/
2d:
	make d -C ex02/

d2: debug2
debug2: 0d2 1d2 2d2

0d2:
	make d2 -C ex00/
1d2:
	make d2 -C ex01/
2d2:
	make d2 -C ex02/

.PHONY: d debug 0d 1d 2d d2 debug2 0d2 1d2 2d2