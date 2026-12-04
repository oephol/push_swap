NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -g -Wall -Wextra -Werror
#remove -g
##############################################################################
INPUT =	src/input/parse_input.c \
		src/input/input_utils.c

OPERATIONS = src/operations/operations.c \
			src/operations/reverse_rotation_op.c \
			src/operations/rotation_op.c

OUTPUT = src/output/print_bench.c \
		src/output/print_ops.c \
		src/output/print_utils.c \

SORT = 	src/sort/medium_sort.c \
		src/sort/simple_sort.c \
		src/sort/complex_sort.c	\
		src/sort/sort_utils.c

UTILS = src/utils/op_track_utils.c \
		src/utils/stack_utils.c \
		src/utils/stack_utils_2.c \
		src/utils/stack_utils_2.c \
		src/utils/utils.c
	
SRC_BONUS = bonus/checker_bonus.c \
		bonus/operations_bonus.c \
		bonus/input_bonus.c \
		bonus/stack_bonus.c \
		bonus/stack_2_bonus.c \
		bonus/utils_bonus.c

SRC = push_swap.c $(INPUT) $(OPERATIONS) $(OUTPUT) $(UTILS) $(SORT)

OBJ = $(SRC:.c=.o)

OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $(NAME)

$(BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $^ -o $(BONUS)

%.o: %.c push_swap.h bonus/checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	rm -f $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME)
	rm -f $(BONUS)

re: fclean all

.PHONY: all clean fclean re