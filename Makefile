NAME        = push_swap
CC          = cc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

SRC         = main.c \
              atoi_utils.c \
              big_sort_utils_2.c \
              big_sort_utils.c \
              operations.c \
              parsing.c \
              parsing_utils.c \
              split_utils.c \
	      small_sort.c \
	      small_sort_v2.c \
	      small_sort_utils.c

OBJ         = $(SRC:.c=.o)

HEADER      = push_swap.h

all: $(NAME)

$(NAME): $(OBJ)
	@$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJ)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
