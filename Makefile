NAME = libftprintf.a
SRCS = printf/printf.c
OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror