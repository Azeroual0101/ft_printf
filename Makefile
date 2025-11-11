NAME = libftprintf.a

SRC = ft_printf.c \
      ft_format.c \
      ft_putchar.c \
      ft_puthex.c \
      ft_putnbr.c \
      ft_putptr.c \
      ft_putstr.c \
      ft_putunsignedint.c

OBJ = $(SRC:.c=.o)
HEADER = ft_printf.h

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all


.PHONY:clean
