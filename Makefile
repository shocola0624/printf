NAME = libftprintf.a
SRCS = ft_printf.c pf_print_csp.c pf_print_diu.c pf_print_xXper.c
OBJS = $(SRCS:.c=.o)
LIBDIR = libft/
LIBFT = libft/libft.a

CC = cc
CFLAGS = -Wall -Werror -Wextra -I ./
AR = ar rcs
RM = rm -f

all : $(NAME)
$(NAME) : $(OBJS) $(LIBFT)
	$(AR) $@ $^
$(LIBFT) : $(LIBDIR)
	$(MAKE) bonus -C $(LIBDIR)
%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)
	$(MAKE) clean -C $(LIBDIR)

fclean : clean
	$(RM) $(NAME)
	$(MAKE) fclean -C $(LIBDIR)

re : fclean all

.PHONY : all clean fclean re