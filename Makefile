# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/12 20:47:17 by ymarmoud          #+#    #+#              #
#    Updated: 2026/02/17 14:15:52 by ymarmoud         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRC = ft_printf.c \
		ft_printformat.c \
		ft_printchar.c \
		ft_printstr.c \
		ft_printnbr.c \
		ft_printunsigned.c \
		ft_printhex.c \
		ft_printptr.c

OBJS =$(SRC:.c=.o)

CC = cc
CFLAGS = -Wall -Werror -Wextra
AR = ar rcs
RF = rm -f

all : $(NAME)

$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

clean:
	$(RF) $(OBJS)

fclean: clean
	$(RF) $(NAME)
	
re : fclean all