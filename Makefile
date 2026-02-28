# Building ft_printf...
# May the Force be with your pointers.

NAME = libftprintf.a

SRCS =	handle_char.c	handle_string.c	handle_int.c \
	handle_unsigned.c	handle_hex.c	handle_ptr.c	\
	handle_percent.c	handle_conversion.c ft_printf.c

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -rf

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
 
all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re:	fclean all

.PHONY: all clean fclean re
