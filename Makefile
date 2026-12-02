NAME=libftprintf.a

CFLAGS=-Wall -Wextra -Werror -I .

all: $(NAME)

$(NAME):
	ar -r $(NAME)

clean:

fclean:

re:

.PHONY: all, clean, fclean, re
