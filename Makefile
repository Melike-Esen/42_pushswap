NAME = push_swap

SRCS = operations_push.c \
       operations_swap.c \
       operations_rotate.c \
       operations_rotate_reverse.c \
       parsing.c \
       radix_helpers.c \
       stack_basic.c \
       stack_utils.c \
       main.c \
       small_sort.c \
       radix_sort.c \
       print_utils.c \
       array_utils.c


OBJS = $(SRCS:.c=.o)
CFLAGS = -Wall -Wextra -Werror -g
CC = cc
all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
