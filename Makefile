################################
########## ARGUMENTS ###########

NAME = push_swap

CFLAGS = -Wall -Wextra -Werror

CC = gcc

INCLUDES = -I includes

################################
########### SOURCES ############

SRCS =	main.c \
		src/utils/ft_atoi.c \
		src/utils/ft_putchar_fd.c \
		src/utils/ft_putstr_fd.c \
		src/utils/ft_strcmp.c \
		src/utils/ft_strdup.c \
		src/utils/ft_strlen.c \
		src/utils/print_stack.c \
		src/utils/shift_down.c \
		src/utils/shift_up.c \
		src/utils/is_num.c \
		src/state_manager/state_init.c \
		src/state_manager/print_state.c \
		src/state_manager/destroy_state.c \
		src/stack/create_stack.c \
		src/stack/destroy_stack.c \
		src/stack/fill_stack.c \
		src/operations/push_stack.c \
		src/operations/reverse_rotate_stack.c \
		src/operations/rotate_stack.c \
		src/operations/swap_stack.c \
		src/check_arguments/check_arg.c \
		src/check_arguments/is_invalid_options.c \
		src/check_arguments/is_repetitions.c \
		src/check_arguments/is_invalid_numbers/check_format.c \
		src/check_arguments/is_invalid_numbers/is_invalid_numbers.c \
		src/check_arguments/is_invalid_numbers/is_multiple_series.c \
		src/check_arguments/is_invalid_numbers/is_not_numbers.c \
		src/debug/handle_error.c

OBJ = ${SRCS:.c=.o}

################################
############ RULES #############

all : ${NAME}

%.o: %.c
	$(CC) $(CFLAGS) ${INCLUDES} -c $< -o $@

${NAME}: ${OBJ}
	$(CC) $(CFLAGS) ${INCLUDES} ${OBJ} -o ${NAME} 

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all clean

.PHONY: all clean fclean re