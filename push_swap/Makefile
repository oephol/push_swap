NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -g -Wall -Wextra -Werror
#remove -g
##############################################################################
SRC_BONUS = checker_bonus.c \
		checker_input_bonus.c \
		checker_ops_bonus.c \
		checker_stack_2_bonus.c \
		checker_stack_bonus.c \
		checker_utils_bonus.c

INPUT = input_parse.c \
		input_utils.c

OPERATIONS =  operations.c \
			op_reverse_rotation.c \
			op_rotation.c

OUTPUT = print_bench.c \
		print_ops.c \
		print_utils.c

SORT =  sort_complex.c \
		sort_medium.c \
		sort_simple.c \
		sort_utils.c \
		sort_complex_2.c

UTILS = utils_general.c \
		utils_op_track.c \
		utils_stack_2.c \
		utils_stack.c


SRC = push_swap.c $(INPUT) $(OPERATIONS) $(OUTPUT) $(UTILS) $(SORT)

OBJ = $(SRC:.c=.o)

OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $(NAME)

$(BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $^ -o $(BONUS)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

%_bonus.o: %_bonus.c checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	rm -f $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME)
	rm -f $(BONUS)

re: fclean all

.PHONY: all clean fclean re