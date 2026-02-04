CC = cc

SRC = ft_printf.c ft_putadd.c ft_putchr.c ft_puthexa.c \
        ft_putnbr.c ft_putstr.c ft_putuhexa.c ft_putunsnbr.c

OBJ = $(SRC:.c=.o)

RM = rm -rf

AR = ar -rcs

CFLAGS = -Wall -Wextra -Werror

NAME = libftprintf.a

all : $(NAME)

$(NAME) : $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o:%.c printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re
