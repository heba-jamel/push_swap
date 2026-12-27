NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I.

SRC = main.c \
      operation/rotate.c \
      operation/stack.c \
      operation/reverse_rotate.c \
      operation/push.c \
      operation/swap.c \
      parsing/parse_validation.c \
      parsing/utlis_function.c \
      parsing/utlis_parsing_split.c \
      parsing/parsing_flags.c \
      parsing/parsing.c \
      algo/med/phase_one.c \
      algo/med/phase_two.c \
      algo/med/assign_ranks.c \
      algo/edg_sorting/sort_utils.c \
      algo/edg_sorting/sort_small.c \
      algo/disorder.c \
      algo/sort.c \
      algo/simple/sort_simple.c \
      algo/complex/sort_complex.c \
      bench/bench_counter.c \
      bench/Benchmark.c \
      bench/print_utils.c

OBJ = $(SRC:.c=.o)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
