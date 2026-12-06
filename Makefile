NAME=libftprintf.a
LINTER= norminette $?
CFLAGS=-Wall -Wextra -Werror -I .
SRC=src/ft_printf.c \
	src/utils/ft_strlen.c \
	src/utils/ft_strdup.c \
	src/utils/itoa_base.c \
	src/utils/itoa_base_unsigned.c \
	src/conversions/convert_char.c \
	src/conversions/convert_str.c \
	src/conversions/convert_ptr.c \
	src/conversions/convert_int.c \
	src/conversions/convert_unsigned.c \
	src/conversions/convert_hex.c \
	src/conversions/convert_hex_upper.c \
	src/conversions/convert_percent.c
OBJ=$(SRC:.c=.o)

all: $(NAME)

%.o: %.c ft_printf.h
	cc $< -c $(CFLAGS) -o $@

$(NAME): $(OBJ)
	ar -r $(NAME) $(OBJ)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

bonus: all

lint: $(SRC)
	@$(LINTER) > /dev/null && echo "\e[32mNORM OK\e[0m" || \
	(echo "\e[31mNORM KO\e[0m"; $(LINTER) | grep "Error")

.PHONY: all, clean, fclean, re, bonus, lint
