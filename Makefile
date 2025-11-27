NAME = libftprintf.a
CC = gcc
FLAGS = -Werror -Wextra -Wall
AR = ar rcs
SRC =ft_itoa_unsigned ft_printchar ft_itoa\
	ft_printf ft_printhex ft_printmem \
	ft_printstr ft_printstr_free



SRCS = $(addsuffix .c, $(SRC))
OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

.c.o:
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
